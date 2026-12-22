#include "nn/nex/MemAllocator.h"

// The table in which NEX's stations vote on whether another station is faulty: one Entry for
// each suspect, with every voter's answer. The two class names and the virtual destructors are
// from the game's type information; every other name is a guess from what the code does.
//
// The maps' own functions (erase, _C_erase, _C_insert) are not written here: the library's
// templates emit them because the members below use the maps. How the compiler builds them
// depends on which iterator comparisons this file uses, so they match only next to such members
// (docs/findings/nex-containers.md).
//
// set=fpreg (docs/decisions/0010): the functions marked with it differ with the default set and
// match whole with fpreg.

extern "C" void sub_00203AA0(unsigned long long* now);  // the time now, in milliseconds (a guess)

namespace nn {
namespace nex {

typedef unsigned long long u64;

class RootObject {
public:
    static void operator delete(void* p);
};

// A station's handle: one word in a class with its own copy constructor and destructor.
// Probably nn::nex::DOHandle, not proven.
class Unk_StationHandle {
public:
    Unk_StationHandle(const Unk_StationHandle& other) : m_value(other.m_value) {}
    ~Unk_StationHandle() {}
    bool operator<(const Unk_StationHandle& other) const { return m_value < other.m_value; }

private:
    u32 m_value;
};

// Whether a station is still there to vote: a guess at what the calls in 0x0028E4D0 find out.
bool Unk_IsStationPresent(const Unk_StationHandle& station);

class ConfirmFaultyStationTable : public RootObject {
public:
    class Entry : public RootObject {
    public:
        enum Vote { VOTE_NO = 0, VOTE_YES = 1, VOTE_PENDING = 0xF0, VOTE_GONE = 0xF1 };
        enum State { STATE_OPEN = 1, STATE_FAULTY = 2, STATE_NOT_FAULTY = 3 };

        virtual ~Entry();

        void CountVoters();
        void Update();
        u8 SetVote(const Unk_StationHandle& voter, u8 vote);

        typedef qMap<Unk_StationHandle, u8> VoteMap;

        VoteMap m_votes;
        u64 m_start;
        u64 m_deadline;
        u64 m_expiry;
        u8 m_state;
        s32 m_yes;
        s32 m_no;
        s32 m_total;
    };

    ConfirmFaultyStationTable();
    virtual ~ConfirmFaultyStationTable();

    Entry* Find(const Unk_StationHandle& suspect);
    void RemoveExpired();

    typedef qMap<Unk_StationHandle, Entry*> EntryMap;

    EntryMap m_entries;
};

//! 0x0028EAE4 _ZN2nn3nex25ConfirmFaultyStationTableC1Ev set=fpreg
ConfirmFaultyStationTable::ConfirmFaultyStationTable() {}

//! 0x0028EB94 _ZN2nn3nex25ConfirmFaultyStationTableD1Ev set=fpreg
//! 0x0028EB84 _ZN2nn3nex25ConfirmFaultyStationTableD0Ev
ConfirmFaultyStationTable::~ConfirmFaultyStationTable() {
    for (EntryMap::iterator it = m_entries.begin(); it != m_entries.end(); ++it) {
        delete it->second;
    }
    m_entries.clear();
}

// The lookup that 0x0028E078 (find or make an entry) starts with; the rest of it is open.
ConfirmFaultyStationTable::Entry* ConfirmFaultyStationTable::Find(const Unk_StationHandle& suspect) {
    EntryMap::iterator it = m_entries.find(suspect);
    if (it == m_entries.end()) {
        return 0;
    }
    return it->second;
}

//! 0x0028E330 _ZN2nn3nex25ConfirmFaultyStationTable13RemoveExpiredEv set=fpreg
void ConfirmFaultyStationTable::RemoveExpired() {
    for (EntryMap::iterator it = m_entries.begin(); it != m_entries.end();) {
        EntryMap::iterator current = it;
        ++it;
        Entry* entry = current->second;
        u64 time;
        sub_00203AA0(&time);
        const u64 now = time;
        if (entry->m_expiry >= now) {
            continue;
        }
        delete current->second;
        m_entries.erase(current);
    }
}

//! 0x0028EA4C _ZN2nn3nex25ConfirmFaultyStationTable5EntryD1Ev
//! 0x0028E9B0 _ZN2nn3nex25ConfirmFaultyStationTable5EntryD0Ev
ConfirmFaultyStationTable::Entry::~Entry() {}

// Open: 0x0028E4D0. The loop and what it counts are the game's; how it asks for a station, which
// takes a third of its code, is one call here.
void ConfirmFaultyStationTable::Entry::CountVoters() {
    if (m_state == STATE_FAULTY || m_state == STATE_NOT_FAULTY) {
        return;
    }
    s32 voters = 0;
    for (VoteMap::iterator it = m_votes.begin(); it != m_votes.end(); ++it) {
        if (it->second == VOTE_NO || it->second == VOTE_YES) {
            ++voters;
        } else if (it->second == VOTE_PENDING) {
            if (Unk_IsStationPresent(it->first)) {
                ++voters;
            } else {
                SetVote(it->first, VOTE_GONE);
            }
        }
    }
    if (m_state == STATE_FAULTY || m_state == STATE_NOT_FAULTY) {
        return;
    }
    if (m_total != voters) {
        m_total = voters;
    }
}

//! 0x0028E648 _ZN2nn3nex25ConfirmFaultyStationTable5Entry7SetVoteERKNS0_17Unk_StationHandleEh set=fpreg
u8 ConfirmFaultyStationTable::Entry::SetVote(const Unk_StationHandle& voter, u8 vote) {
    VoteMap::iterator it;
    if (m_votes.Find(voter, &it)) {
        if (it->second == VOTE_NO || it->second == VOTE_YES || it->second == VOTE_GONE) {
            return m_state;
        }
        it->second = vote;
    } else {
        m_votes.insert(VoteMap::value_type(voter, vote));
    }
    switch (vote) {
    case VOTE_NO:
        ++m_no;
        break;
    case VOTE_YES:
        ++m_yes;
        break;
    case VOTE_PENDING:
        break;
    case VOTE_GONE:
        --m_total;
        break;
    }
    Update();
    return m_state;
}

// The maps' functions that the library's templates emit here.
//! 0x005561B8 _ZN4__rw9__rb_treeIN2nn3nex17Unk_StationHandleESt4pairIKS3_hENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEESJ_ set=fpreg
//! 0x00558EAC _ZN4__rw9__rb_treeIN2nn3nex17Unk_StationHandleESt4pairIKS3_PNS2_25ConfirmFaultyStationTable5EntryEENS_11__select1stIS9_S3_EESt4lessIS3_ENS2_12MemAllocatorIS9_EEE5eraseENS_14__rw_tree_iterIS9_iPS9_RS9_NS_17__rw_rb_tree_nodeISF_S9_S3_SB_EEEE
//! 0x0055950C _ZN4__rw9__rb_treeIN2nn3nex17Unk_StationHandleESt4pairIKS3_PNS2_25ConfirmFaultyStationTable5EntryEENS_11__select1stIS9_S3_EESt4lessIS3_ENS2_12MemAllocatorIS9_EEE5eraseENS_14__rw_tree_iterIS9_iPS9_RS9_NS_17__rw_rb_tree_nodeISF_S9_S3_SB_EEEESM_ set=fpreg

}  // namespace nex
}  // namespace nn

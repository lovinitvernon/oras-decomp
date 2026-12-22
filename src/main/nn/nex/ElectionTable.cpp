#include "nn/nex/MemAllocator.h"

// The table of NEX's running elections. The class name and the virtual destructor are from the
// game's type information; every other name is a guess from what the code does.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

extern "C" void sub_00203AA0(unsigned long long* now);  // the time now, in milliseconds (a guess)

namespace nn {
namespace nex {

typedef unsigned long long u64;

class RootObject {
public:
    static void operator delete(void* p);
};

// What identifies an election: two words, compared in order.
struct Unk_ElectionKey {
    bool operator<(const Unk_ElectionKey& other) const {
        return m_high < other.m_high || (m_high == other.m_high && m_low < other.m_low);
    }

    u32 m_high;
    u32 m_low;
};

struct Unk_Election {
    u64 unk_0;
    u64 unk_8;
    u64 m_expiry;
    u64 unk_18;
    u64 unk_20;
};

class ElectionTable : public RootObject {
public:
    ElectionTable();
    virtual ~ElectionTable();

    Unk_Election* Find(const Unk_ElectionKey& key);
    void RemoveExpired();
    void Remove(const Unk_ElectionKey& key);

    typedef qMap<Unk_ElectionKey, Unk_Election> ElectionMap;

    ElectionMap m_elections;
};

//! 0x0021A60C _ZN2nn3nex13ElectionTableC1Ev set=fpreg
ElectionTable::ElectionTable() {}

//! 0x0021A6BC _ZN2nn3nex13ElectionTableD1Ev set=fpreg
ElectionTable::~ElectionTable() {
    m_elections.clear();
}

// Open: 0x00219FD8, 3 instructions off: the two times' low words are in each other's registers.
void ElectionTable::RemoveExpired() {
    ElectionMap::iterator it = m_elections.begin();
    while (it != m_elections.end()) {
        ElectionMap::value_type& entry = *it;
        u64 now;
        sub_00203AA0(&now);
        bool expired = entry.second.m_expiry < now;
        if (expired) {
            m_elections.erase(it++);
        } else {
            ++it;
        }
    }
}

// The lookup that 0x0021A0EC (find or make an election) starts with; the rest of it is open.
Unk_Election* ElectionTable::Find(const Unk_ElectionKey& key) {
    ElectionMap::iterator it = m_elections.find(key);
    if (it == m_elections.end()) {
        return 0;
    }
    return &it->second;
}

// The part of 0x00271B74 (it ends an election) that uses the map; the rest of it is open.
void ElectionTable::Remove(const Unk_ElectionKey& key) {
    ElectionMap::iterator it = m_elections.find(key);
    if (it == m_elections.end()) {
        return;
    }
    m_elections.erase(it);
}

// The map's functions that the library's templates emit here.
//! 0x0055CF58 _ZN4__rw9__rb_treeIN2nn3nex15Unk_ElectionKeyESt4pairIKS3_NS2_12Unk_ElectionEENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_S3_S9_EEEE
//! 0x0055D5B8 _ZN4__rw9__rb_treeIN2nn3nex15Unk_ElectionKeyESt4pairIKS3_NS2_12Unk_ElectionEENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_S3_S9_EEEESK_ set=fpreg

}  // namespace nex
}  // namespace nn

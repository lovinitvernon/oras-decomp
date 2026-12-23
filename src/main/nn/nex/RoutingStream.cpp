#include "nn/nex/MemAllocator.h"

// What NEX's RoutingStream remembers for a time: address pairs, addresses, and a table of other
// addresses that RelayStream has too. The class names are from the game's type information; every
// other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

extern "C" void sub_0017E9BC(void* mutex);  // enters
extern "C" void sub_0017EA10(void* mutex);  // leaves

namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

struct Unk_SocketAddress {
    u8 m_length;
    u8 m_family;
    u16 m_port;
    u32 m_address;
    u8 unk_8[0x14];
};

class RootObject {};

class InetAddress : public RootObject {
public:
    InetAddress(const InetAddress& other) { *this = other; }
    virtual ~InetAddress() {}

    bool operator<(const InetAddress& other) const { return GetOrder() < other.GetOrder(); }
    bool operator==(const InetAddress& other) const {
        return m_raw.m_address == other.m_raw.m_address && m_raw.m_port == other.m_raw.m_port;
    }

private:
    s64 GetOrder() const { return (static_cast<s64>(m_raw.m_address) << 32) | m_raw.m_port; }

    Unk_SocketAddress m_raw;
};

class Unk_JobLock {
public:
    explicit Unk_JobLock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_JobLock() {
        if (m_held) {
            sub_0017EA10(m_mutex);
        }
    }

private:
    void* m_mutex;
    bool m_held;
};

struct Unk_Time {
    Unk_Time() {}

    u64 m_value;
};

extern "C" Unk_Time sub_00178848();  // now

struct Unk_AddressPair {
    bool operator<(const Unk_AddressPair& other) const {
        if (m_first < other.m_first) {
            return true;
        }
        if (other.m_first < m_first) {
            return false;
        }
        return m_second < other.m_second;
    }

    InetAddress m_first;
    InetAddress m_second;
};

struct Unk_TableEntry {
    InetAddress m_address;
    u32 m_time_left;
};

// At +0x80 in RoutingStream and +0x10 in RelayStream.
class Unk_AddressTable {
public:
    void Update();
    bool Remove(const InetAddress& address);
    void Clear();

    typedef qMap<InetAddress, Unk_TableEntry> EntryMap;

    u32 unk_0;
    EntryMap m_entries;
    u32 m_life;
    Unk_Time m_last_update;
};

//! 0x00214B80 _ZN2nn3nex16Unk_AddressTable6UpdateEv set=fpreg
void Unk_AddressTable::Update() {
    Unk_Time now = sub_00178848();
    u64 last = m_last_update.m_value;
    u32 elapsed = static_cast<u32>(now.m_value - last);
    if (elapsed < 1000) {
        return;
    }
    m_last_update.m_value = now.m_value;
    EntryMap::iterator it = m_entries.begin();
    while (it != m_entries.end()) {
        EntryMap::value_type& entry = *it;
        bool alive = entry.second.m_time_left > elapsed;
        if (alive) {
            entry.second.m_time_left -= elapsed;
            ++it;
        } else {
            m_entries.erase(it++);
        }
    }
}

// Open: 0x00214EF4.
bool Unk_AddressTable::Remove(const InetAddress& address) {
    return m_entries.erase(address) == 1;
}

// The part of 0x0018BBB8 that uses the map.
void Unk_AddressTable::Clear() {
    m_entries.clear();
}

class RoutingStream {
public:
    ~RoutingStream();

    void Update();
    void Clear();

    typedef qMap<Unk_AddressPair, u64> PairMap;
    typedef qMap<InetAddress, u64> AddressMap;

    u8 unk_0[8];
    PairMap m_pairs;
    AddressMap m_addresses;
    u8 unk_40[0xc];
    u8 m_mutex[0x34];
    Unk_AddressTable m_table;
};

struct Unk_RoutingSettings {
    u8 unk_0[0x110];
    u32 m_life;
};

extern Unk_RoutingSettings g_Unk_RoutingSettings;

// Open: 0x00226BC0.
RoutingStream::~RoutingStream() {}

// Open: 0x002268E4, 5 instructions off: the second loop loads the time in two steps in the game.
void RoutingStream::Update() {
    Unk_JobLock lock(m_mutex);
    Unk_Time now = sub_00178848();
    PairMap::iterator pair = m_pairs.begin();
    while (pair != m_pairs.end()) {
        u64& seen = pair->second;
        s64 age = now.m_value - seen;
        if (age > g_Unk_RoutingSettings.m_life) {
            m_pairs.erase(pair++);
        } else {
            pair++;
        }
    }
    AddressMap::iterator address = m_addresses.begin();
    while (address != m_addresses.end()) {
        AddressMap::value_type& entry = *address;
        u64& seen = entry.second;
        s64 age = now.m_value - seen;
        if (age > g_Unk_RoutingSettings.m_life) {
            m_addresses.erase(address++);
        } else {
            address++;
        }
    }
}

// The part of 0x002A38FC that uses the maps.
void RoutingStream::Clear() {
    m_table.Clear();
    m_pairs.clear();
    m_addresses.clear();
}

// The maps' functions that the library's templates emit here.
//! 0x00192404 _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_NS2_14Unk_TableEntryEENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_S3_S9_EEEE
//! 0x0018F728 _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_NS2_14Unk_TableEntryEENS_11__select1stIS7_S3_EESt4lessIS3_ENS2_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_S3_S9_EEEESK_ set=fpreg
//! 0x0055C3A4 _ZN4__rw9__rb_treeIN2nn3nex15Unk_AddressPairESt4pairIKS3_yENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEE
//! 0x0055CA00 _ZN4__rw9__rb_treeIN2nn3nex15Unk_AddressPairESt4pairIKS3_yENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEESJ_ set=fpreg
//! 0x0054FF40 _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_yENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEE
//! 0x0055059C _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_yENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEESJ_ set=fpreg

}  // namespace nex
}  // namespace nn

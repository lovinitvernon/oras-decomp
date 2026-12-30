// file: src/main/unsorted/_ZN2nn3nex13RoutingStreamD1Ev__0x00226BC0.cpp
#include "types.h"

extern "C" void sub_0030182C(void* header);

// The block's header, 8 bytes in front of it, may name its own way back.
struct Unk_AllocHeader {
    void (*free)(Unk_AllocHeader* header);
    u32 unk_4;
};

extern "C" inline void sub_00160F18(void* memory) {
    if (memory == 0) {
        return;
    }
    {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(memory) - 1;
        if (header->free != 0) {
            header->free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

#include "nn/nex/MemAllocator.h"
#include "Unk_DestructibleMember.h"

// What NEX's RoutingStream remembers for a time: address pairs, addresses and a table of other
// addresses. The class names are from the game's type information; all others are guesses.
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

private:
    s64 GetOrder() const { return (static_cast<s64>(m_raw.m_address) << 32) | m_raw.m_port; }
    Unk_SocketAddress m_raw;
};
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
class Unk_AddressTable {
public:
    class EntryMap : public qMap<InetAddress, Unk_TableEntry> {};
    u32 unk_0;
    EntryMap m_entries;
    u32 m_life;
    u64 m_last_update;
};
class MutexPrimitive {
public:
    virtual ~MutexPrimitive() {}
    Unk_DestructibleMember m_lock;
    u8 unk_5[7];
};
class CriticalSection {
public:
    virtual ~CriticalSection() {}
    MutexPrimitive m_mutex;
    u8 unk_10[0x24];
};
class RoutingStream {
public:
    virtual ~RoutingStream();
    bool Forget(const InetAddress& address);

    typedef qMap<Unk_AddressPair, u64> PairMap;
    typedef qMap<InetAddress, u64>::Base AddressMap;
    u32 unk_4;
    PairMap m_pairs;
    AddressMap m_addresses;
    u8 unk_40[0xC];
    CriticalSection m_lock;
    Unk_AddressTable m_table;
};

//! 0x00226BC0 _ZN2nn3nex13RoutingStreamD1Ev
RoutingStream::~RoutingStream() {}

}  // namespace nex
}  // namespace nn

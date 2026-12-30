// file: src/main/unsorted/_ZN2nn3nex6RouterD1Ev__0x002A3AA0.cpp
#include "nn/nex/MemAllocator.h"

// The destructor of NEX's Router. The class names are from the game's type information; every
// other name is a guess.

extern "C" void sub_0030182C(void* block);  // the heap free NEX's blocks go to
extern "C" bool sub_0018B760(void* ports, u32 port, u32 kind);  // gives a virtual port back

// a guess at the layout: a NEX allocation carries 8 bytes before the object, the first word
// the function that frees the block (0: the heap)
struct Unk_BlockHeader {
    void (*m_free)(Unk_BlockHeader* block);
    u32 unk_4;
};

inline void sub_00160F18(void* memory) {
    if (memory == 0) {
        return;
    }
    Unk_BlockHeader* block = static_cast<Unk_BlockHeader*>(memory) - 1;
    if (block->m_free != 0) {
        block->m_free(block);
    } else {
        sub_0030182C(block);
    }
}

//! 0x002A3AA0 _ZN2nn3nex6RouterD1Ev set=fpreg
namespace nn {
namespace nex {

typedef long long s64;

struct Unk_SocketAddress {
    u8 m_length;
    u8 m_family;
    u16 m_port;
    u32 m_address;
    u8 unk_8[0x14];
};

class RootObject {
public:
    static void operator delete(void* memory) { sub_00160F18(memory); }
};

class InetAddress : public RootObject {
public:
    InetAddress(const InetAddress& other) { *this = other; }
    virtual ~InetAddress() {}

    bool operator<(const InetAddress& other) const { return GetOrder() < other.GetOrder(); }

private:
    s64 GetOrder() const { return (static_cast<s64>(m_raw.m_address) << 32) | m_raw.m_port; }

    Unk_SocketAddress m_raw;
};

class Unk_RoutingTable : public RootObject {
public:
    typedef qMap<u16, InetAddress> AddressMap;
    typedef qMap<InetAddress, u16>::Base PortMap;

    u32 unk_0;
    AddressMap m_addresses;
    PortMap m_ports;
};

struct Unk_PortOwner {
    bool Release(u8 port) { return sub_0018B760(&m_ports, port, 1); }

    u8 unk_0[0xA4];
    u32 m_ports;
};

class Unk_Transport {
public:
    virtual ~Unk_Transport();

    u8 m_port;
    u8 unk_5[0xAB];
    Unk_PortOwner* m_owner;
};

class Router : public RootObject {
public:
    virtual ~Router();

private:
    void Close();

    u8 unk_4;
    bool m_open;
    Unk_RoutingTable* m_table;
    Unk_Transport* m_transport;
};

inline void Router::Close() {
    if (m_open && m_transport->m_owner != 0) {
        m_open = !m_transport->m_owner->Release(m_transport->m_port);
    }
}

Router::~Router() {
    Close();
    delete m_table;
    delete m_transport;
}

}  // namespace nex
}  // namespace nn

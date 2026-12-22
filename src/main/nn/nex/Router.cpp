#include "nn/nex/MemAllocator.h"

// The addresses of NEX's virtual ports, both ways. The class names are from the game's type
// information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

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

// At +8 in Router.
class Unk_RoutingTable {
public:
    ~Unk_RoutingTable();

    bool FindAddress(u16 port, InetAddress* address);
    u16 FindPort(const InetAddress& address);

    typedef qMap<u16, InetAddress> AddressMap;
    typedef qMap<InetAddress, u16> PortMap;

    u32 unk_0;
    AddressMap m_addresses;
    PortMap m_ports;
};

// The part of Router's destructor (0x002A3AA0) that takes the table down.
Unk_RoutingTable::~Unk_RoutingTable() {}

// These two are inlined in 0x00225DF0, RoutingStream's handling of a received packet.
bool Unk_RoutingTable::FindAddress(u16 port, InetAddress* address) {
    AddressMap::iterator it = m_addresses.find(port);
    if (it != m_addresses.end()) {
        *address = it->second;
        return true;
    }
    return false;
}

u16 Unk_RoutingTable::FindPort(const InetAddress& address) {
    PortMap::iterator it = m_ports.find(address);
    if (it != m_ports.end()) {
        return it->second;
    }
    return 0;
}

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

// The maps' functions; the table's destructor above is all that calls the erase of a range.
typedef MapTree<u16, InetAddress>::Type Tree_0056710C;
typedef MapTree<InetAddress, u16>::Type Tree_00550718;

//! 0x0056710C _ZN4__rw9__rb_treeItSt4pairIKtN2nn3nex11InetAddressEENS_11__select1stIS6_tEESt4lessItENS4_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_tS8_EEEE
template Tree_0056710C::iterator Tree_0056710C::erase(Tree_0056710C::iterator);

//! 0x00567768 _ZN4__rw9__rb_treeItSt4pairIKtN2nn3nex11InetAddressEENS_11__select1stIS6_tEESt4lessItENS4_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_tS8_EEEESJ_ set=fpreg
template Tree_0056710C::iterator Tree_0056710C::erase(Tree_0056710C::iterator,
    Tree_0056710C::iterator);

//! 0x00550718 _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_tENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEE
template Tree_00550718::iterator Tree_00550718::erase(Tree_00550718::iterator);

//! 0x00550D74 _ZN4__rw9__rb_treeIN2nn3nex11InetAddressESt4pairIKS3_tENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE5eraseENS_14__rw_tree_iterIS6_iPS6_RS6_NS_17__rw_rb_tree_nodeISC_S6_S3_S8_EEEESJ_ set=fpreg
template Tree_00550718::iterator Tree_00550718::erase(Tree_00550718::iterator,
    Tree_00550718::iterator);

// file: src/main/unsorted/_ZN4__rw9__rb_treeItSt4pairIKtN2nn3nex11InetAddressEENS_11__select1stIS6_tEESt4lessItENS4___0x005678E4.cpp
#include "nn/nex/MemAllocator.h"

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

struct Unk_SocketAddress {
    u8 m_length;
    u8 m_family;
    u16 m_port;
    u32 m_address;
    u8 unk_8[0x14];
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

typedef MapTree<u16, InetAddress>::Type Map_005678E4;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x005678E4 _ZN4__rw9__rb_treeItSt4pairIKtN2nn3nex11InetAddressEENS_11__select1stIS6_tEESt4lessItENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_tS8_EESG_RKS6_ set=fpreg
template Map_005678E4::iterator Map_005678E4::_C_insert(Map_005678E4::_C_link_t, Map_005678E4::_C_link_t,
    const Map_005678E4::value_type&);

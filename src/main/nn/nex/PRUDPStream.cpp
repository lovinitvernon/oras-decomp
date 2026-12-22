#include "nn/nex/MemAllocator.h"

// The end points of NEX's reliable UDP stream, by address and type. The class names are from the
// game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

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

struct Unk_EndPointKey {
    Unk_EndPointKey(const InetAddress& address, u8 type) : m_address(address), m_type(type) {}

    bool operator<(const Unk_EndPointKey& other) const {
        if (m_address < other.m_address) {
            return true;
        }
        if (m_address == other.m_address) {
            return m_type < other.m_type;
        }
        return false;
    }

    InetAddress m_address;
    u8 m_type;
};

class PRUDPEndPoint;

// At +0x54 in PRUDPStream.
class Unk_EndPointTable {
public:
    PRUDPEndPoint* Find(const InetAddress& address, const u8& type);
    void Remove(const InetAddress& address, const u8& type);

    typedef qMap<Unk_EndPointKey, PRUDPEndPoint*> EndPointMap;

    EndPointMap m_end_points;
};

// Open: 0x0024E630. The game calls the map's find (0x0056DF4C); it is inlined here.
PRUDPEndPoint* Unk_EndPointTable::Find(const InetAddress& address, const u8& type) {
    EndPointMap::iterator it = m_end_points.find(Unk_EndPointKey(address, type));
    if (it == m_end_points.end()) {
        return 0;
    }
    return it->second;
}

// The part of 0x00208A30 (it closes an end point) that uses the map.
void Unk_EndPointTable::Remove(const InetAddress& address, const u8& type) {
    EndPointMap::iterator it = m_end_points.find(Unk_EndPointKey(address, type));
    if (it != m_end_points.end()) {
        m_end_points.erase(it);
    }
}

// The map's function that the library's templates emit here.
//! 0x00551290 _ZN4__rw9__rb_treeIN2nn3nex15Unk_EndPointKeyESt4pairIKS3_PNS2_13PRUDPEndPointEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEE

}  // namespace nex
}  // namespace nn

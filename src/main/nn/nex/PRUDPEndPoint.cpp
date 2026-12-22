#include "nn/nex/MemAllocator.h"

// The packets an end point of NEX's reliable UDP waits with, by their sequence number. The class
// name is from the game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

namespace nn {
namespace nex {

// A packet's sequence number, compared so that it may wrap. The names are made up.
class Unk_SequenceKey {
public:
    Unk_SequenceKey(u16 id) : m_id(id) {}
    bool operator<(const Unk_SequenceKey& other) const {
        return static_cast<s16>(other.m_id - m_id) > 0;
    }

private:
    u32 unk_0;
    u16 m_id;
};

class Unk_Packet {
public:
    void AddReference();
    void Release();

    u8 unk_0[0x44];
    u16 m_sequence;
};

class PRUDPEndPoint {
public:
    virtual ~PRUDPEndPoint();

    bool HasPacket(Unk_Packet* packet);
    void ReleasePackets();

    typedef qMap<Unk_SequenceKey, Unk_Packet*> PacketMap;

    PacketMap m_packets;
};

// Open: 0x002215A4 is much longer; this is what it does with the map.
PRUDPEndPoint::~PRUDPEndPoint() {
    m_packets.clear();
}

// The lookup that 0x0026C834 (add a packet unless it is there) starts with; the rest is open.
bool PRUDPEndPoint::HasPacket(Unk_Packet* packet) {
    PacketMap::iterator it = m_packets.find(packet->m_sequence);
    if (it == m_packets.end()) {
        return false;
    }
    return true;
}

// Open: 0x0026C754. The game has the packet's atomic release inlined; it is a call here.
void PRUDPEndPoint::ReleasePackets() {
    for (PacketMap::iterator it = m_packets.begin(); it != m_packets.end();) {
        it->second->Release();
        m_packets.erase(it++);
    }
}

// The map's functions that the library's templates emit here.
//! 0x00551CEC _ZN4__rw9__rb_treeIN2nn3nex15Unk_SequenceKeyESt4pairIKS3_PNS2_10Unk_PacketEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEE
//! 0x0055234C _ZN4__rw9__rb_treeIN2nn3nex15Unk_SequenceKeyESt4pairIKS3_PNS2_10Unk_PacketEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEESL_ set=fpreg

}  // namespace nex
}  // namespace nn

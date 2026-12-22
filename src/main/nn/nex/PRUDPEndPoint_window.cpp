#include "nn/nex/MemAllocator.h"

// The packets an end point of NEX's reliable UDP has sent and not yet seen acknowledged, by their
// sequence number. LogicalClockTmpl is a name from the game's type information; every other name
// is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

namespace nn {
namespace nex {

class RootObject {};

// A counter that may wrap: T holds it, D is the signed type of a difference.
template <typename T, typename D>
class LogicalClockTmpl : public RootObject {
public:
    LogicalClockTmpl(T value) : m_value(value) {}
    virtual ~LogicalClockTmpl() {}

    bool operator<(const LogicalClockTmpl& other) const {
        return static_cast<D>(other.m_value - m_value) > 0;
    }

private:
    T m_value;
};

class Unk_SentPacket {
public:
    void Release();
};

class Unk_PacketWindow {
public:
    typedef LogicalClockTmpl<u16, s16> Sequence;
    typedef qMap<Sequence, Unk_SentPacket*> PacketMap;

    void Acknowledge(const Sequence& sequence);
    void Clear();

    u32 unk_0;
    PacketMap m_packets;
};

// The part of 0x00226EEC (a packet was acknowledged) that uses the map.
void Unk_PacketWindow::Acknowledge(const Sequence& sequence) {
    PacketMap::iterator it = m_packets.find(sequence);
    if (it == m_packets.end()) {
        return;
    }
    it->second->Release();
    m_packets.erase(it);
}

// Open: 0x00227674. The game has the packet's atomic release inlined and resets three counters.
void Unk_PacketWindow::Clear() {
    for (PacketMap::iterator it = m_packets.begin(); it != m_packets.end();) {
        it->second->Release();
        m_packets.erase(it++);
    }
}

// The map's function that the library's templates emit here.
//! 0x00552874 _ZN4__rw9__rb_treeIN2nn3nex16LogicalClockTmplItsEESt4pairIKS4_PNS2_14Unk_SentPacketEENS_11__select1stIS9_S4_EESt4lessIS4_ENS2_12MemAllocatorIS9_EEE5eraseENS_14__rw_tree_iterIS9_iPS9_RS9_NS_17__rw_rb_tree_nodeISF_S9_S4_SB_EEEE

}  // namespace nex
}  // namespace nn

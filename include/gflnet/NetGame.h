#ifndef GFLNET_NETGAME_H
#define GFLNET_NETGAME_H

#include "types.h"

namespace gflnet {
namespace p2p {

// Reversed from gflnet_NetGame.cpp / gflnet_NetGameBase.cpp (0x0042A300..0x0042D700).
// Class and member names are guesses based on embedded source paths and behavior;
// only the offsets are the game's.
struct NetGame {
    u8 m_pad0[0x410];
    u16 m_recvSyncNo; // +0x410: timing sync ID confirmed by peers
    u8 m_pad412[6];
    u16 m_syncNo;     // +0x418: timing sync ID currently waiting on

    bool SyncTiming(u16 syncNo);
};

} // namespace p2p
} // namespace gflnet

#endif

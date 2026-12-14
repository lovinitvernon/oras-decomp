#ifndef GFLNET_WIRELESSSCANPROC_H
#define GFLNET_WIRELESSSCANPROC_H

#include "types.h"

namespace gflnet {
namespace scan {

// Reversed from gflnet_WirelessScanProc.cpp (0x004200C4..0x004201F8).
// Class and field names are guesses; only the offsets are the game's.
struct WirelessScanProc {
    u8 m_pad0[0x30];
    bool m_flag30; // +0x30

    bool sub_004200D0();
};

} // namespace scan
} // namespace gflnet

#endif

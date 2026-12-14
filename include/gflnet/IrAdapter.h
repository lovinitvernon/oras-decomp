#ifndef GFLNET_IRADAPTER_H
#define GFLNET_IRADAPTER_H

#include "types.h"

namespace gflnet {
namespace dev {

// Reversed from gflnet_IrAdapter.cpp (0x00420EF0..0x00421578).
// Class and field names are guesses; only the offsets are the game's.
struct IrAdapter {
    u8 m_pad0[0x48];
    u32 m_event48; // +0x48
    u8 m_pad4C[0x20];
    bool m_flag6C; // +0x6C
    bool m_flag6D; // +0x6D

    bool sub_0042104C();
    bool sub_00421434();
    bool sub_00421524();
};

} // namespace dev
} // namespace gflnet

#endif

#ifndef GFLNET_ERRMANAGER_H
#define GFLNET_ERRMANAGER_H

#include "types.h"

namespace gflnet {
namespace err {

// Reversed from gflnet_ErrManager.cpp (0x00421664..0x00421D50).
// Class and field names are guesses; only the offsets are the game's.
struct ErrManager {
    u8 m_pad0[0x20];
    u32 m_errType;    // +0x20
    u32 m_errCode;    // +0x24
    u8 m_pad28[0x23];
    bool m_errLocked; // +0x4B
    bool m_flag4C;    // +0x4C

    void sub_00421824(u32 errCode);
    void sub_0042192C();
};

} // namespace err
} // namespace gflnet

#endif

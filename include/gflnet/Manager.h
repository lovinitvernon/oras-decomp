#ifndef GFLNET_MANAGER_H
#define GFLNET_MANAGER_H

#include "types.h"

namespace gflnet {
namespace scan {

// Reversed from gflnet_Manager.cpp (0x0043004C..0x00430E00).
// Class and field names are guesses; only the offsets are the game's.
struct Manager {
    u8 m_pad0[0x24];
    void* m_sub24;  // +0x24
    u8 m_pad28[0x18];
    bool m_flag40;  // +0x40
    u8 m_pad41[0x37];
    u32 m_state78;  // +0x78
    u8 m_pad7C[7];
    bool m_flag83;  // +0x83

    void sub_00430108();
    bool sub_00430458();
    u32 sub_0043047C(u32 a1, u32 a2, u32 a3, u32 a4);
};

} // namespace scan
} // namespace gflnet

#endif

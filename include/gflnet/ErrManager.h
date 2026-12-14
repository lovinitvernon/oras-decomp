#ifndef GFLNET_ERRMANAGER_H
#define GFLNET_ERRMANAGER_H

#include "types.h"

namespace gflnet {
namespace err {

// Reversed from gflnet_ErrManager.cpp (0x00421664..0x00421D50).
// Class, virtual slots and field names are guesses; only the offsets and slot 2 (+0x8) are the game's.
struct ErrListener {
    virtual void vf0();
    virtual void vf1();
    virtual void OnError(u32 code); // slot 2 (+0x08)
};

struct ErrManager {
    u8 m_pad0[0x20];
    u32 m_errType;          // +0x20
    u32 m_errCode;          // +0x24
    u8 m_pad28[0x8];
    ErrListener* m_listener;// +0x30
    u8 m_pad34[0x10];
    bool m_flag44;          // +0x44
    u8 m_pad45[0x6];
    bool m_errLocked;       // +0x4B
    bool m_flag4C;          // +0x4C

    void sub_00421824(u32 errCode);
    void sub_0042192C();
    void sub_00421BC8();
    void sub_00421C24();
};

} // namespace err
} // namespace gflnet

#endif

#ifndef GFLNET_WIRELESS_H
#define GFLNET_WIRELESS_H

#include "types.h"

namespace gflnet {
namespace scan {

// Reversed from gflnet_Wireless.cpp (0x00430E0C..0x00431FFF).
// Class, virtual slots and field names are guesses; only the offsets and slots 4/5/6 are the game's.
struct WirelessListener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Notify(u32 param); // slot 4 (+0x10)
    virtual void OnClear();         // slot 5 (+0x14)
    virtual void OnUpdate();        // slot 6 (+0x18)
};

struct Wireless {
    u32 m_vptr;                  // +0x00
    bool m_initialized;          // +0x04
    u8 m_pad5[3];
    void* m_unk8;                // +0x08
    u32 m_stateC;                // +0x0C (also read as u8)
    u8 m_pad10[8];
    u32 m_param18;               // +0x18
    WirelessListener* m_listener;// +0x1C
    u8 m_pad20[0x12];
    u8 m_step32;                 // +0x32
    u8 m_pad33[0x4D];
    u32 m_slot80;                // +0x80
    u32 m_slot84;                // +0x84
    u32 m_slot88;                // +0x88
    void* m_callback8C;          // +0x8C

    bool sub_00430E20();
    void sub_00430E48();
    void sub_00430F78(u32 idx);
    void sub_00430FC0();
    void sub_00431018(void* cb);
    void sub_0043103C();
    void sub_00431078();
    void sub_00431FCC();
    bool sub_00431FE0();
};

} // namespace scan
} // namespace gflnet

#endif

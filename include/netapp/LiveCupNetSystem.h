#ifndef NETAPP_LIVE_CUP_NET_SYSTEM_H
#define NETAPP_LIVE_CUP_NET_SYSTEM_H

#include "types.h"

namespace netapp {
namespace live_cup {

struct LiveCupSession {
    u8 m_pad0[4];
    u8 m_state;       // +0x04
    u8 m_pad5[0x0F];
    void* m_sendPtr;  // +0x14
    u32 m_sendSize;   // +0x18
    u8 m_pad1C[0x0C];
    void* m_netGame;  // +0x28

    bool StartSend(void* ptr, u32 size);
};

struct LiveCupPacket {
    u8 m_header;       // +0x00
    u8 m_pad[3];
    u8 m_body[0x790];  // +0x04

    void Build(void* src);
};

// Reversed from netapp::live_cup::NetSystem (0x0044AE54..0x0044B364, vtable 0x005E0620).
// Field and method names are guesses; offsets are the game's.
struct NetSystem {
    u8 m_pad0[0x14];
    LiveCupSession* m_session; // +0x14
    u8 m_pad18[4];
    u8 m_flag1C;               // +0x1C
    u8 m_pad1D;
    u8 m_flag1E;               // +0x1E
    u8 m_flag1F;               // +0x1F
    u8 m_flag20;               // +0x20
    u8 m_pad21[3];
    LiveCupPacket m_packet;    // +0x24

    bool ReturnTrue0();
    void ResetAndMark1E();
    void SetFlag1C();
    void SetFlag1F();
    void SetFlag20();
    bool ReturnTrue1();
};

void DeleteLiveCupNetSystem(void* obj);

} // namespace live_cup
} // namespace netapp

#endif

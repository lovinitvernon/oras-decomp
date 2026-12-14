#ifndef NETAPP_BATTLE_MATCH_NET_SYSTEM_H
#define NETAPP_BATTLE_MATCH_NET_SYSTEM_H

#include "netapp/WifiMatching.h"
#include "types.h"

namespace netapp {
namespace battle_match {

struct Data68 {
    f32 m_00;
    f32 m_04;
    f32 m_08;
    f32 m_0C;
    f32 m_10;
    f32 m_14;
};

// Reversed from netapp::battle_match::NetSystem (0x00437FD4..0x00438D00, vtable 0x005E024C).
// Field and method names are guesses; offsets are the game's.
struct NetSystem {
    u8 m_pad0[0x0C];
    u8 m_flag0C;                  // +0x0C
    u8 m_pad0D[0x0B];
    WifiMatching* m_wifiMatching; // +0x18
    u8 m_pad1C[0x22];
    u8 m_flag3E;                  // +0x3E
    u8 m_pad3F;
    s32 m_count40;                // +0x40
    u32 m_slots44[5];             // +0x44..+0x57
    u8 m_data58[0x10];            // +0x58
    Data68 m_data68;              // +0x68..+0x7F
    u8 m_pad80[0x10];
    u32 m_field90;                // +0x90
    u8 m_pad94[0x14];
    u8 m_dataA8[8];               // +0xA8
    s8 m_stateB0;                 // +0xB0
    s8 m_stateB1;                 // +0xB1

    bool ReturnTrue0();
    s8 GetStateB0();
    void CloseIfNotFlag0C();
    u32 GetField90();
    void SetSlot44(u32 idx, u32 val);
    void ResetAndMark3E();
    s8 GetStateB1();
    Data68* GetData68();
    bool IsCountAtLeast2();
    void* GetData58();
    void IncrementCount();
    void ResetCount();
    void* GetDataA8();
    bool ReturnTrue1();
};

void DeleteBattleMatchNetSystem(void* obj);

} // namespace battle_match
} // namespace netapp

#endif

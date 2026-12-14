#ifndef GFLNET_BEACONMANAGER_H
#define GFLNET_BEACONMANAGER_H

#include "types.h"

namespace gflnet {
namespace beacon {

// Reversed from gflnet_BeaconManager.cpp (0x0042DB4C..0x0042F600).
// Class and field names are guesses; only the offsets are the game's.
struct BeaconSlot {
    u8 m_data[0xD0];
};

struct BeaconPacket {
    u16 m_crc16;      // +0x00
    u8 m_unk2;        // +0x02
    u8 m_unk3;        // +0x03
    u8 m_pad4[0xC];
    u8 m_payload[0xA8]; // +0x10
};

struct BeaconManager {
    u32 m_vptr;       // +0x00
    void* m_heap;     // +0x04
    u8 m_pad8[0x2C];
    u16 m_maxCount34; // +0x34
    u8 m_pad36[0x12];
    u32 m_unk48;      // +0x48
    u8 m_pad4C[0x40C];
    void* m_buf458;   // +0x458
    void* m_buf45C;   // +0x45C
    u8 m_pad460[0x40];
    u32 m_entries[16];// +0x4A0
    u8 m_pad4E0[0x340];
    u32 m_unk820;     // +0x820
    u8 m_pad824[0x28];
    u32 m_unk84C;     // +0x84C
    u8 m_pad850[0x48F0];
    BeaconPacket m_packet; // +0x5140
    u8 m_pad51F8[0xBC];
    u32 m_unk52B4;    // +0x52B4

    void sub_0042DB54(u32 val);
    void sub_0042DE54(void* heap);
    bool sub_0042E304(u32 val);
    u32 sub_0042E3D8();
    void sub_0042E4A8(u32 val);
    void sub_0042EE50();
};

} // namespace beacon
} // namespace gflnet

#endif

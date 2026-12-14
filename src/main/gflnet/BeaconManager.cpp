#include "gflnet/BeaconManager.h"

void* sub_00123574(u32 size, void* heap);
void sub_0015EBE0(void* dst, u32 size);
u16 sub_00173F0C(const void* data, u32 size, u32 seed);
u32 sub_002C69FC(u32* unk);
u32 sub_002C7150(u32* unk);
void sub_002C7A78(u32* unk, u32 val);
void sub_003016E0(void* dst, u32 size);

// stores val into m_unk52B4
//! 0x0042DB54 sub_0042DB54
void gflnet::beacon::BeaconManager::sub_0042DB54(u32 val) {
    m_unk52B4 = val;
}

// allocates beacon buffers (0x3700 bytes and m_maxCount34 * 4 bytes) from heap if m_heap is null
//! 0x0042DE54 sub_0042DE54
void gflnet::beacon::BeaconManager::sub_0042DE54(void* heap) {
    if (!heap || m_heap) {
        return;
    }
    m_heap = heap;
    m_buf458 = sub_00123574(0x3700, heap);
    m_buf45C = sub_00123574(m_maxCount34 * 4, m_heap);
}

// inserts val into the first empty slot of m_entries[16] if not already present
//! 0x0042E304 sub_0042E304
bool gflnet::beacon::BeaconManager::sub_0042E304(u32 val) {
    for (u32 i = 0; i < 16; i++) {
        if (m_entries[i] == val) {
            return false;
        }
    }
    for (u32 i = 0; i < 16; i++) {
        if (m_entries[i] == 0) {
            m_entries[i] = val;
            return true;
        }
    }
    return false;
}

// calls sub_002C7150(&m_unk48); if it succeeded (top bit 0), tail-calls sub_002C69FC(&m_unk48)
//! 0x0042E3D8 sub_0042E3D8
u32 gflnet::beacon::BeaconManager::sub_0042E3D8() {
    if ((s32)(sub_002C7150(&m_unk48) & 0x80000000u) < 0) {
        return 0;
    }
    return sub_002C69FC(&m_unk48);
}

// clears any matching entry in the 16-slot table m_entries
//! 0x0042E4A8 sub_0042E4A8
void gflnet::beacon::BeaconManager::sub_0042E4A8(u32 val) {
    for (s32 i = 0; i < 16; i++) {
        if (m_entries[i] == val) {
            m_entries[i] = 0;
        }
    }
}

// when m_unk84C is 0, calls sub_002C7A78(&m_unk820, 0)
//! 0x0042EE50 sub_0042EE50
void gflnet::beacon::BeaconManager::sub_0042EE50() {
    if (m_unk84C == 0) {
        sub_002C7A78(&m_unk820, 0);
    }
}

// returns (val >> 2) * 3
//! 0x0042F594 sub_0042F594
u32 sub_0042F594(u32 val) {
    return (val >> 2) * 3;
}

// returns Base64 encoded buffer size (+1 for NUL): ceil(len / 3) * 4 + 1
//! 0x0042F5A0 sub_0042F5A0
u32 sub_0042F5A0(u32 len) {
    u32 rem = len % 3;
    if (rem != 0) {
        len += 3 - rem;
    }
    return (len * 4) / 3 + 1;
}

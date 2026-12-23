#include "types.h"

// Compares a new position with the old one, keeps the direction of the move, and looks up which of five
// entries is there; a change in the same direction starts what follows. The names and fields are guesses.

extern u32 data_DllConfig_0000435C[5];

extern "C" {
void* f_DllConfig_00000188(void*, u32);
u32 f_DllConfig_00000228(void*, void*, u32, u32);
u32 f_DllConfig_00000230(void*);
void f_DllConfig_000002E0(void*);
void f_DllConfig_00000218(void*, u32, f32);
}

class Unk_Class00001620 {
public:
    s8 Find() {
        u32 id = f_DllConfig_00000228(unk_14, f_DllConfig_00000188(this, 0), 0xD6, 0);
        for (u8 i = 0; i < 5; i++) {
            if (data_DllConfig_0000435C[i] == id) {
                return i;
            }
        }
        return -1;
    }
    void f_DllConfig_00001620(u32 a1, u32 a2, s32 a3);

    u8 pad_0[0x14];
    u8 unk_14[0x1c];
    void* unk_30;
    void* unk_34;
    u8 pad_38[0x65];
    s8 unk_9D;
    u8 pad_9E[0xe];
    u8 unk_AC[0xc4];
    f32 unk_170;
    u8 pad_174[0x1c];
    f32 unk_190;
    s8 unk_194;
};

//! DllConfig:0x00001620 _ZN17Unk_Class0000162020f_DllConfig_00001620Ejji
void Unk_Class00001620::f_DllConfig_00001620(u32 a1, u32 a2, s32 a3) {
    f32 old = unk_170;
    f32 moved = old - a3 - old;
    if (moved != 0.0f) {
        unk_190 = moved;
    }
    unk_194 = moved > 0.0f ? 1 : -1;
    s8 found = Find();
    if (unk_9D != -1 && found != -1) {
        if ((unk_194 < 0 && unk_9D < found) || (unk_194 > 0 && unk_9D > found)) {
            if (!f_DllConfig_00000230(unk_AC)) {
                f_DllConfig_000002E0(unk_30);
                f_DllConfig_000002E0(unk_34);
                f_DllConfig_00000218(unk_AC, 5, unk_194 * 30 + old);
            }
        }
    }
    unk_9D = found;
}

// file: src/DllBattle/btl/client/f_DllBattle_000079A4.cpp
// The same shape as DllBattle:0x00007888 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattle:0x000079A4 f_DllBattle_000079A4
typedef bool (*Unk_SkipTest)();
struct Unk_Commander { u8 pad_0[0x30]; void* skip; u32 shows; u8 pad_38[0x90]; void* view; };
struct Unk_Steps { u8 pad_0[0x2C]; u32 step; };
extern "C" Unk_Steps data_DllBattle_001092B0;
extern "C" u8 data_DllBattle_00007608[];
extern "C" u32 data_DllBattle_001092DC;
extern "C" void f_DllBattle_000788E8(void* view, u32 kind, const u32* args);
extern "C" bool f_DllBattle_0007B274(void* view);
extern "C" void f_DllBattle_00000240(u32 sound, u32, s32, u32);
extern "C" bool f_DllBattle_000003F8(u32 sound, s32);
static bool Skips(Unk_Commander* me) { return me->skip == data_DllBattle_00007608 && me->shows == 0; }
static bool Show(Unk_Commander* me, u16 kind, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (data_DllBattle_001092DC) {
        case 0:
            f_DllBattle_000788E8(me->view, kind, args);
            data_DllBattle_001092DC++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}
extern "C" bool f_DllBattle_000079A4(Unk_Commander* me, u32* step, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (*step) {
        case 0:
            data_DllBattle_001092B0.step = 0;
            (*step)++;
        case 1:
            if (Show(me, args[0], args + 2)) {
                f_DllBattle_00000240(args[1], 0, -1, 0);
                (*step)++;
            }
            break;
        case 2:
            if (f_DllBattle_000003F8(args[1], -1)) {
                return true;
            }
            break;
    }
    return false;
}

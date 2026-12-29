// file: src/DllBattle/btl/client/f_DllBattle_00007888.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
//! DllBattle:0x00007888 f_DllBattle_00007888
typedef bool (*Unk_SkipTest)();
struct Unk_Commander { u8 pad_0[0x30]; void* skip; u32 shows; u8 pad_38[0x90]; void* view; };
struct Unk_Steps { u8 pad_0[0x48]; u32 step; };
extern "C" Unk_Steps data_DllBattle_001092B0;
extern "C" u8 data_DllBattle_00007608[];
extern "C" u32 data_DllBattle_001092F8;
extern "C" void f_DllBattle_00078968(void* view, u32 kind, const u32* args);
extern "C" bool f_DllBattle_0007B274(void* view);
extern "C" void f_DllBattle_00000240(u32 sound, u32, s32, u32);
extern "C" bool f_DllBattle_000003F8(u32 sound, s32);
static bool Skips(Unk_Commander* me) { return me->skip == data_DllBattle_00007608 && me->shows == 0; }
static bool Show(Unk_Commander* me, u16 kind, const u32* args) {
    if (Skips(me)) {
        return true;
    }
    switch (data_DllBattle_001092F8) {
        case 0:
            f_DllBattle_00078968(me->view, kind, args);
            data_DllBattle_001092F8++;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}
extern "C" bool f_DllBattle_00007888(Unk_Commander* me, u32* step, const u32* args) {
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

// file: src/DllBattle/btl/events/moves/SkyDrop_000C3E00.cpp
// Move: Sky Drop
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
extern "C" u32 f_DllBattle_00071668(u32 key);
//! DllBattle:0x000C3E00 f_DllBattle_000C3E00
extern "C" void* f_DllBattle_00058C4C(Unk_Flow* flow, u32 pokemon);
extern "C" u32 f_DllBattle_0004FA68(void* pokemon, u32 kind);
extern "C" u32 f_DllBattle_00050AB4(Unk_Flow* flow, u8 at);
extern "C" void f_DllBattle_0006B618(u32 key, u32 value);
extern "C" void f_DllBattle_0006E128(Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
struct Unk_FormWork { s32 used; s32 at; };
static void Report() { f_DllBattle_0006B618(0x42, 1); }
extern "C" void f_DllBattle_000C3E00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, Unk_FormWork* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), 4);
        u8 at;
        bool failed = true;
        if (count != 0 && (at = count - 1) < 0x18) {
            failed = f_DllBattle_00050AB4(flow, at) == 10;
        } else {
            at = 0x1F;
        }
        if (failed) {
            Report();
        }
        f_DllBattle_0006E128(flow, pokemon, 0, 0);
        work->used = 1;
        work->at = at;
    }
}

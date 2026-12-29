// file: src/DllBattle/btl/events/abilities/Magician_000CBBC0.cpp
// Ability: Magician
// The same code as DllBattle:0x000BFBA4, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllBattle:0x000CBBC0 f_DllBattle_000CBBC0 set=fpreg
extern "C" u32 f_DllBattle_00071668(u32 key);
struct Pokemon { u8 pad_0[0x12]; u16 item; };
extern "C" Pokemon* f_DllBattle_00058C4C(void* flow, u32 pokemon);
static void Step(u32* work, void* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        *work = f_DllBattle_00058C4C(flow, pokemon)->item != 0;
    }
}
extern "C" void f_DllBattle_000CBBC0(void* factor, void* flow, u8 pokemon, u32* work) {
    Step(work, flow, pokemon);
}

// Move: Future Sight
#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
u32* f_DllBattle_0006FCC0(void* ctx, u32 kind, u32 pokeId);
void f_DllBattle_00051210(u32* param, u32 mode, u32 msgId);
void f_DllBattle_000511D8(u32* param, u32 pokeId);
void f_DllBattle_0006D88C(void* ctx, u32* work);

// when f_DllBattle_00071668(3) == pokeId, allocates a battle message work (msg 0x438) and submits it
//! DllBattle:0x000C1A18 f_DllBattle_000C1A18
void f_DllBattle_000C1A18(void*, void* ctx, u32 pokeId) {
    if (f_DllBattle_00071668(3) == pokeId) {
        u32* work = f_DllBattle_0006FCC0(ctx, 3, pokeId);
        f_DllBattle_00051210(work + 1, 2, 0x438);
        f_DllBattle_000511D8(work + 1, pokeId);
        f_DllBattle_0006D88C(ctx, work);
    }
}

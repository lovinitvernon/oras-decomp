// Ability: Aura Break
#include "types.h"

extern u32 f_DllBattle_00071668(u32);
extern void f_DllBattle_00050884(void*, u32, u32);
extern u8* f_DllBattle_0006FCC0(void*, u32, u32);
extern void f_DllBattle_00051210(void*, u32, u32);
extern void f_DllBattle_000511D8(void*, u32);
extern void f_DllBattle_0006D88C(void*, void*);

static inline void submitWrappedMsg(void* ctx, u32 pokeId, u32 msg) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_00050884(ctx, 1, pokeId);
        u8* work = f_DllBattle_0006FCC0(ctx, 3, pokeId);
        f_DllBattle_00051210(work + 4, 2, msg);
        f_DllBattle_000511D8(work + 4, pokeId);
        f_DllBattle_0006D88C(ctx, work);
        f_DllBattle_00050884(ctx, 2, pokeId);
    }
}

// submits a battle message work (msg 0x4CF) wrapped in f_DllBattle_00050884(1/2) when pokeId matches
//! DllBattle:0x000CD7A0 f_DllBattle_000CD7A0
void f_DllBattle_000CD7A0(void* a0, void* ctx, u32 pokeId) {
    submitWrappedMsg(ctx, pokeId, 0x4CFu);
}

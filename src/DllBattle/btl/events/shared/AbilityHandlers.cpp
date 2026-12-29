#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Class, field and function names are guesses.

extern u32 f_DllBattle_00071668(u8 key);
extern u32 f_DllBattle_00078818(BattlePokemon* pokemon, u32 stat, u32 amount);
extern void f_DllBattle_000508A8(void* a0);
extern void f_DllBattle_0006B618(u32 a0, u32 a1);

struct Unk_DllBattle_AbilityCtx {
    BattlePokemon* f_DllBattle_00058C4C(u8 monId);
    void f_DllBattle_00050884(u32 a1, u8 monId);
};

static inline bool IsTargetMon(u8 monId) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; ++i) {
        if (f_DllBattle_00071668((u8)(i + 6)) == monId) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000B3FF8 f_DllBattle_000B3FF8
void f_DllBattle_000B3FF8(void* a0, Unk_DllBattle_AbilityCtx* ctx, u8 monId) {
    if (!IsTargetMon(monId)) {
        return;
    }
    if (f_DllBattle_00071668(0x1B) == 2 && f_DllBattle_00078818(ctx->f_DllBattle_00058C4C(monId), 4, 1) != 0) {
        f_DllBattle_000508A8(a0);
        ctx->f_DllBattle_00050884(0, monId);
    }
}

//! DllBattle:0x000B4110 f_DllBattle_000B4110
void f_DllBattle_000B4110(void* a0, Unk_DllBattle_AbilityCtx* ctx, u8 monId) {
    if (!IsTargetMon(monId)) {
        return;
    }
    if (f_DllBattle_00071668(0x1B) == 1 && f_DllBattle_00078818(ctx->f_DllBattle_00058C4C(monId), 2, 1) != 0) {
        f_DllBattle_000508A8(a0);
        ctx->f_DllBattle_00050884(0, monId);
    }
}

//! DllBattle:0x000CDE08 f_DllBattle_000CDE08
void f_DllBattle_000CDE08(void* a0, void* a1, u8 monId) {
    if (!IsTargetMon(monId)) {
        return;
    }
    if (f_DllBattle_00071668(5) == 1) {
        f_DllBattle_0006B618(0x48, 1);
    }
}

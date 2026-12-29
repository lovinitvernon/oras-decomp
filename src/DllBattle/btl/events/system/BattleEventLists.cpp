#include "DllBattle/BattleFlow.h"

// The lists of factors and of an event's values (guesses).

extern "C" {
extern Unk_SideEffect data_DllBattle_00011C34[][17];
void f_DllBattle_0002132C(Unk_Flow* flow, u8 side, u8 kind);
}

//! DllBattle:0x000512AC f_DllBattle_000512AC
extern "C" Unk_EventFactor* f_DllBattle_000512AC(Unk_EventFactor* factor) {
    if (factor != 0) {
        u8 kind = factor->kind;
        u8 pokemon = factor->pokemon;
        for (factor = factor->next; factor != 0; factor = factor->next) {
            if (factor->kind == kind && factor->pokemon == pokemon && !factor->gone) {
                return factor;
            }
        }
    }
    return 0;
}

//! DllBattle:0x000512FC f_DllBattle_000512FC
extern "C" Unk_EventFactor* f_DllBattle_000512FC(u32 kind, u32 pokemon) {
    for (Unk_EventFactor* factor = data_DllBattle_001092B0.first; factor != 0; factor = factor->next) {
        if (factor->used && factor->kind == kind && factor->pokemon == pokemon && !factor->gone) {
            return factor;
        }
    }
    return 0;
}

//! DllBattle:0x000718D0 f_DllBattle_000718D0
extern "C" void f_DllBattle_000718D0() {
    while (data_DllBattle_00007364.top < 0x60) {
        if (data_DllBattle_00007364.labels[data_DllBattle_00007364.top] == 0) {
            break;
        }
        data_DllBattle_00007364.top++;
    }
    if (data_DllBattle_00007364.top < 0x5F) {
        u32 i = data_DllBattle_00007364.top++;
        data_DllBattle_00007364.labels[i] = 1;
    } else {
        f_DllBattle_000003B8(0, 0, 0);
    }
}

//! DllBattle:0x000B61FC f_DllBattle_000B61FC set=fpreg
extern "C" void f_DllBattle_000B61FC(Unk_Flow* flow) {
    for (u32 side = 0; side < 2; side++) {
        for (u32 kind = 0; kind < 17; kind++) {
            Unk_SideEffect* effect = &data_DllBattle_00011C34[side][kind];
            if (effect->count != 0 && effect->time.kind == 2) {
                effect->turns++;
                if (effect->turns >= effect->time.turns) {
                    effect->count = 0;
                    effect->time.kind = 0;
                    f_DllBattle_00051108(effect->factor);
                    effect->factor = 0;
                    f_DllBattle_0002132C(flow, side, kind);
                }
            }
        }
    }
}

// ends an event: its values are given up
//! DllBattle:0x000715CC f_DllBattle_000715CC
extern "C" void f_DllBattle_000715CC() {
    if (data_DllBattle_00007364.top != 0) {
        u32 i = data_DllBattle_00007364.top;
        while (true) {
            u16 at = i;
            if (at >= 0x60) {
                break;
            }
            if (data_DllBattle_00007364.labels[at] == 0) {
                break;
            }
            data_DllBattle_00007364.labels[at] = 0;
            i = at + 1;
        }
        data_DllBattle_00007364.top--;
        data_DllBattle_00007364.labels[data_DllBattle_00007364.top] = 0;
        while (data_DllBattle_00007364.top != 0) {
            data_DllBattle_00007364.top--;
            if (data_DllBattle_00007364.labels[data_DllBattle_00007364.top] == 1) {
                data_DllBattle_00007364.top++;
                return;
            }
        }
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

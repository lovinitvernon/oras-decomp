// file: src/main/unsorted/f_DllBattle_0000A66C__DllBattle_0x0000A66C.cpp
#include "types.h"
//! DllBattle:0x0000A66C f_DllBattle_0000A66C set=fpreg
// Names are guesses.
struct Unk_Move { u16 id; u8 pad_2[12]; };
struct Unk_Rules { u8 unk_0; u8 isPlain; };
struct Unk_Setup { u8 pad_0[0x10]; const Unk_Rules* rules; };
extern "C" {
u32 f_DllBattle_0007A934(void*, u32);
u32 f_DllBattle_00076EF4(void*, void*, void*, u32);
bool f_DllBattle_00076E3C(void*, void*, u32);
u32 f_DllBattle_000003E0(void*, u32);
u32 f_DllBattle_00076DB0(void*);
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00000438(u32);
u32 f_DllBattle_00000440(u32);
u32 f_DllBattle_00076D1C(u32, u32);
bool f_DllBattle_0000CC50(void*, void*, void*);
bool f_DllBattle_0001011C(void*, void*, void*, u8*);
bool f_DllBattle_00010750(void*, void*, u8*);
bool f_DllBattle_0000E1A0(void*, void*, void*, u8*);
}
struct Unk_Pokemon {
    u8 pad_0[0x6c]; u32 state : 3; u32 turns : 6; u32 unk_rest : 23; u8 pad_70[0x58]; u8 passed; u8 pad_c9[0x53]; Unk_Move moves[3]; u8 pad_146[12]; u8 moveCount;
    u16 GetMove(u8 at) const {
        if (at >= moveCount) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return moves[at].id;
    }
    bool IsLast(u32 turns) const { return passed + 1 == turns; }
    u32 GetTurns() const { return state == 2 || state == 4 ? turns : 0; }
};
struct Unk_Brain { const Unk_Setup* setup; u8 pad_4[0x64]; u32 dice; bool IsLow(u32 most) { return f_DllBattle_000003E0(&dice, most) < 2; } };
struct Unk_MoveList {
    const Unk_Pokemon* owner;
    u32 count;
    Unk_MoveList(const Unk_Pokemon* a) : owner(a), count(a->moveCount) {}
    u32 Get(u32 at) const { return owner->GetMove(at); }
};
static bool HasNoUse(const Unk_Pokemon& self, void* target) {
    u32 type = f_DllBattle_00076DB0(target);
    u32 none = 0;
    Unk_MoveList list(&self);
    for (u32 i = 0; i < list.count; i++) {
        u32 move = list.Get(i);
        if (f_DllBattle_00000438(move)) {
            if (f_DllBattle_00076D1C(f_DllBattle_00000440(move), type) != 0) {
                return false;
            }
            none++;
        }
    }
    return none >= 2;
}
static bool CanSwitch(Unk_Brain* me, Unk_Pokemon* pokemon, void* target) {
    return me->setup->rules->isPlain == 0 && f_DllBattle_0007A934(target, 0x11) == 0x19 && f_DllBattle_00076EF4(me, pokemon, target, 8) == 0 && f_DllBattle_00076E3C(me, target, 8);
}
extern "C" bool f_DllBattle_0000A66C(Unk_Brain* me, Unk_Pokemon* pokemon, void* target, u8* out) {
    *out = 6;
    if (pokemon->state != 0 && pokemon->IsLast(pokemon->GetTurns())) {
        return true;
    }
    if (CanSwitch(me, pokemon, target)) {
        if (me->IsLow(3)) {
            return true;
        }
    }
    if (HasNoUse(*pokemon, target)) {
        if (f_DllBattle_00076E3C(me, target, 8)) {
            if (me->IsLow(3)) {
                return true;
            }
        } else if (f_DllBattle_00076E3C(me, target, 7)) {
            if (f_DllBattle_000003E0(&me->dice, 2) == 0) {
                return true;
            }
        }
    }
    if (f_DllBattle_0000CC50(me, pokemon, target)) {
        return true;
    }
    if (f_DllBattle_0001011C(me, pokemon, target, out)) {
        return true;
    }
    if (f_DllBattle_00010750(me, pokemon, out)) {
        return true;
    }
    if (f_DllBattle_0000E1A0(me, pokemon, target, out)) {
        return true;
    }
    return false;
}

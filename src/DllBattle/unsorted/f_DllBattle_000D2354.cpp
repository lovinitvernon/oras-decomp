// file: src/main/unsorted/f_DllBattle_000D2354__DllBattle_0x000D2354.cpp
#include "types.h"
#include "DllBattle/BattlePokemon.h"
// The names are guesses; only the offsets and the numbers are the game's.
//! DllBattle:0x000D2354 f_DllBattle_000D2354 set=fpreg
class Unk_Fight {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void* GetTeam();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void* GetItems(u32 side);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual u32 GetOwnSide();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual bool CanUse(BattlePokemon* fighter, void* move);
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual u32 GetKind();
    virtual u32 GetRule();
};
struct Unk_Choices {
    u8 m_isSingle;
    u8 m_isPokemon;
    u8 m_canChange;
    u8 m_isFirst;
    u8 m_kind;
    u8 m_canFight;
    u8 m_at;
    u8 m_hasPrevious;
    u8 m_hasNext;
    u8 m_isLeftFree;
    u8 m_isLeftShown;
    u8 m_isRightFree;
    u8 m_isOwnFree;
    u8 m_move;
    u8 unk_E;
};
struct Unk_Chooser {
    u8 pad_0[0x14];
    Unk_Fight* m_fight;
    u8 pad_18[4];
    u8 m_count;
    u8 m_mode;
    u8 pad_1E;
    u8 unk_1F;
    u8 pad_20[0x11];
    u8 m_moves[0xE];
    u8 m_kind;
};
extern "C" {
BattlePokemon* f_DllBattle_00061A04(void* team, u32 at);
u32 f_DllBattle_00001F40(void* pokemon);
u32 f_DllBattle_00000498(void* pokemon);
bool f_DllBattle_000017F0(void* items);
u32 f_DllBattle_00000740(void* pokemon);
bool f_DllBattle_00001F48(void* items);
u32 f_DllBattle_000003D8(void* pokemon, u32 slot);
void* f_DllBattle_0005ADD4(BattlePokemon* fighter, u32 slot);
u32 f_DllBattle_00056714(BattlePokemon* fighter, u32 slot);
bool f_DllBattle_00063DCC(BattlePokemon* fighter);
}
static bool IsOther(u32 at, u32 other) {
    return at != other;
}
static bool IsSingle(u8 mode) {
    if (mode != 1 && mode != 2 && mode != 3) {
        return false;
    }
    return true;
}
static BattlePokemon* GetFighter(Unk_Chooser* me, u32 at) {
    return f_DllBattle_00061A04(me->m_fight->GetTeam(), at);
}
static void* GetOwnItems(Unk_Fight* fight) {
    u32 side = fight->GetOwnSide();
    return fight->GetItems(side);
}
static bool CanChange(Unk_Chooser* me, u32 at) {
    void* pokemon = GetFighter(me, at)->GetSavedPokemon();
    void* items = GetOwnItems(me->m_fight);
    if (f_DllBattle_00000498(pokemon) == 0) {
        return false;
    }
    if (me->m_fight->GetRule() == 0 || items == 0) {
        return false;
    }
    if (!f_DllBattle_000017F0(items)) {
        return false;
    }
    if (f_DllBattle_00000740(pokemon) != 0x180) {
        return true;
    }
    if (!f_DllBattle_00001F48(items)) {
        return false;
    }
    for (s32 i = 0; i < 4; i++) {
        if (f_DllBattle_000003D8(pokemon, static_cast<u8>(i)) == 0x26C) {
            return true;
        }
    }
    return false;
}
static bool IsStuck(Unk_Chooser* me, u32 at) {
    BattlePokemon* fighter = GetFighter(me, at);
    for (u32 i = 0; i < fighter->GetMoveCount(); i++) {
        void* move = f_DllBattle_0005ADD4(fighter, static_cast<u8>(i));
        u8 points = f_DllBattle_00056714(fighter, static_cast<u8>(i));
        if (move != 0 && points != 0) {
            if (me->m_fight->GetKind() != 0) {
                return false;
            }
            if (!me->m_fight->CanUse(fighter, move)) {
                return false;
            }
        }
    }
    return true;
}
static u8 GetNext(u32 at, u32 by) {
    u32 next = at + by;
    next %= 3;
    return next;
}
static bool IsFree(Unk_Chooser* me, u32 count, u32 at, u32 by) {
    if (count != 3) {
        return false;
    }
    BattlePokemon* fighter = GetFighter(me, GetNext(at, by));
    if (fighter == 0) {
        return false;
    }
    return !f_DllBattle_00063DCC(fighter);
}
extern "C" void f_DllBattle_000D2354(Unk_Chooser* me, Unk_Choices* to, u32 at, bool isLater) {
    to->m_isSingle = IsSingle(me->m_mode);
    to->m_isPokemon = f_DllBattle_00001F40(GetFighter(me, at)->GetSavedPokemon()) != 0;
    to->m_isFirst = !isLater;
    to->m_canChange = CanChange(me, at);
    to->m_kind = me->m_kind;
    to->m_canFight = IsStuck(me, at);
    to->m_at = at;
    to->m_hasPrevious = IsOther(at, 1);
    to->m_hasNext = IsOther(at, 2);
    to->m_isLeftFree = IsFree(me, me->m_count, at, 2);
    to->m_isLeftShown = IsOther(at, 1);
    to->m_isRightFree = IsFree(me, me->m_count, at, 1);
    to->m_isOwnFree = !f_DllBattle_00063DCC(GetFighter(me, at));
    if (to->m_canFight == 1) {
        to->m_move = 4;
    } else {
        to->m_move = me->m_moves[at];
        if (to->m_move == 4) {
            to->m_move = 0;
        }
    }
    to->unk_E = me->unk_1F;
}

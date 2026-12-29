// file: src/DllBattle/btl/flow/f_DllBattle_0001E650.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

extern "C" void f_DllBattle_000003A8(u32 a0, u32 a1, u32 a2);

//! DllBattle:0x0001E650 f_DllBattle_0001E650 set=fpreg
struct Unk_SideInfo {
    u8 pad_0[0x7EC];
    u8 unk_7EC[10];
    u8 pad_7F6[0x1F];
    u8 unk_815;
};

struct Unk_Fighter {
    void* unk_0;
};

struct Unk_Party {
    Unk_Fighter* m_members[6];
    u8 m_count;
};

struct Unk_Parties {
    u32 unk_0;
    Unk_Party m_parties[4];
};

struct Unk_Judge {
    u32 unk_0;
    Unk_SideInfo* unk_4;
    Unk_Parties* unk_8;
};

extern "C" {
u32 f_DllBattle_00000850(void* a0, u32 a1);
u32 f_DllBattle_0007A934(void* a0, u32 a1);
}

static bool Takes(const Unk_SideInfo* info, u8 id) {
    if (id < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (info->unk_7EC[i] == id || info->unk_7EC[i + 1] == id) {
                return true;
            }
        }
    }
    return false;
}

static u8 SideOf(u8 id) {
    return id & 1;
}

static bool IsSame(const Unk_SideInfo* info, u32 id) {
    return SideOf(id) == SideOf(info->unk_815);
}

static Unk_Party* At(Unk_Parties* parties, u32 id) {
    if (id >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &parties->m_parties[id];
}

static u32 Ask(void* fighter, u32 kind) {
    return f_DllBattle_0007A934(fighter, kind);
}

static bool IsReady(Unk_Fighter* fighter) {
    return !f_DllBattle_00000850(fighter->unk_0, 2) && Ask(fighter, 0xD);
}

static u8 Count(Unk_Party* party) {
    s32 i;
    u32 count;
    for (i = 0, count = 0; i < party->m_count; i++) {
        Unk_Fighter* fighter = party->m_members[i];
        if (IsReady(fighter)) {
            count++;
        }
    }
    return count;
}

extern "C" bool f_DllBattle_0001E650(Unk_Judge* me) {
    for (u32 i = 0; i < 4; i++) {
        if (Takes(me->unk_4, i) && IsSame(me->unk_4, i)) {
            if (Count(At(me->unk_8, i)) != 0) {
                return true;
            }
        }
    }
    return false;
}

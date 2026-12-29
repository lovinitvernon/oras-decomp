// file: src/main/unsorted/f_DllNuts_00004354__DllNuts_0x00004354.cpp
// Type and field names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

struct Unk_HeadRecord {
    u32 row;
    u8 unk_4[8];
    s32 base;
    u8 unk_10[4];
    s32 more;
    u8 unk_18[0x10];
    s32 extra;
    u8 unk_2C[0x18];
    s16 best;
    u8 bestRank;
    u8 unk_47[5];
    const u32* counts;
};
struct Unk_NutsRecord {
    u32 row;
    u8 unk_4[8];
    u16 best;
    u8 bestRank;
};
struct Unk_HeadLink {
    u8 unk_0[0x4c];
    Unk_HeadRecord* record;
};
struct Unk_NutsLink {
    u8 unk_0[0x4c];
    Unk_NutsRecord* record;
};
struct Unk_HeadWork {
    u8 unk_0[0xc];
    Unk_HeadLink* link;
    u8 unk_10[0x18];
    u8 rank;
};
struct Unk_NutsWork {
    u8 unk_0[0xc];
    Unk_NutsLink* link;
    u8 unk_10[0x18];
    u32 score;
    u8 unk_2C[6];
    u8 rank;
};
struct Unk_HeadOwner {
    u8 unk_0[0x14];
    Unk_HeadLink* link;
};
struct Unk_Save {
    u8 unk_0[8];
    u8 bag[0x1220];
    u8 records[4];
};
struct Unk_SaveRef {
    Unk_Save* save;
    u8 unk_4[0x1e4];
    void* sounds;
};
struct Unk_RankRow {
    u8 unk_0[0x1c];
    u32 bonus[9];
    u32 prizes[7][26];
};
struct Unk_HeadPlayer {
    u8 unk_0[0x10];
    void* pokemon;
    u8 unk_14[0x20];
};
struct Unk_NutsPlayer {
    u8 unk_0[0x10];
    void* pokemon;
    u8 unk_14[0x18];
};
struct Unk_HeadResult {
    u8 unk_0[0x2c];
    Unk_SaveRef* saves;
    u8 unk_30[0x48];
    s16 score;
    u8 bestRank;
    u8 unk_7B[0x19];
    u32 course;
    u8 unk_98[0x18];
    Unk_HeadWork* work;
    u8 unk_B4[4];
    Unk_HeadPlayer* players;
    Unk_HeadOwner* owner;
};
struct Unk_NutsResult {
    u8 unk_0[0x2c];
    Unk_SaveRef* saves;
    u8 unk_30[0x12];
    u8 bestRank;
    u8 unk_43[0x15];
    u32 course;
    u8 unk_5C[0x28];
    Unk_NutsPlayer* players;
    Unk_NutsWork* work;
};
extern "C" {
extern const Unk_RankRow data_DllNuts_0000D594[];
void f_DllNuts_00000548(void*, u16, u32);
void f_DllNuts_00000550(void*, u8, u32);
void f_DllNuts_00000558(void*, u32, u8, u8);
u32 f_DllNuts_000003D8(void*);
void f_DllNuts_00000560(void*, u8);
u32 f_DllNuts_00000568(void*);
void f_DllNuts_00000570(void*, u32);
void f_DllNuts_00000578(void*, u8);
}
//! DllNuts:0x00004354 f_DllNuts_00004354 set=fpreg
template <typename T> static inline T Max(T a, T b) { return a < b ? b : a; }
static u32 GetScore(const Unk_NutsWork* work) {
    u32 best = work->link->record->best;
    if (work->score > best) {
        best = work->score;
    }
    return best;
}
static void Report(Unk_NutsResult* me, u8 course, u8 rank) {
    f_DllNuts_00000558(me->saves->sounds, 0, course, rank);
}
static u8 GetBonus(const Unk_NutsWork* work) {
    u8 bonus = 0;
    if (work->rank != 8) {
        bonus = data_DllNuts_0000D594[work->link->record->row].bonus[work->rank];
    }
    return bonus;
}
static void AddFullness(Unk_NutsPlayer* player, const s32& by) {
    s32 value = f_DllNuts_00000568(player->pokemon) + by;
    if (value < 0) {
        value = 0;
    }
    f_DllNuts_00000570(player->pokemon, value);
}
static void AddFullnessAll(Unk_NutsPlayer* players, s32 by) {
    for (u32 i = 0; i < 3; i++) {
        AddFullness(&players[i], by);
    }
}
static u8 GetRow(const Unk_NutsWork* work) {
    return work->rank == 8 ? 0 : work->rank;
}
static const u32* GetPrizes(u8 rank, u32 row) {
    return data_DllNuts_0000D594[row].prizes[rank];
}
static void GivePrizes(Unk_NutsResult* me) {
    const u32* counts = GetPrizes(GetRow(me->work), me->work->link->record->row);
    void* bag = me->saves->save->bag;
    for (s32 i = 0; i < 26; i++) {
        for (u32 n = counts[i]; n != 0; n--) {
            f_DllNuts_00000578(bag, i + 1);
        }
    }
}
extern "C" void f_DllNuts_00004354(Unk_NutsResult* me) {
    s32 score = GetScore(me->work);
    if (score > 9999) {
        score = 9999;
    }
    f_DllNuts_00000548(me->saves->save->records, score, me->course);
    me->bestRank = Max(me->work->link->record->bestRank, me->work->rank);
    f_DllNuts_00000550(me->saves->save->records, me->bestRank, me->course);
    Report(me, me->course, me->work->rank);
    u8 bonus = GetBonus(me->work);
    Unk_NutsPlayer* players = me->players;
    for (u32 i = 0; i < 3; i++) {
        s32 fun = f_DllNuts_000003D8(players[i].pokemon) + bonus;
        if (fun > 0xFF) {
            fun = 0xFF;
        }
        f_DllNuts_00000560(players[i].pokemon, fun);
    }
    AddFullnessAll(me->players, -0x6E);
    GivePrizes(me);
}

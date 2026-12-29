// file: src/DllBattle/btl/view/core/f_DllBattle_0003F450.cpp
#include "types.h"

// Steps of the battle scene: the stats page of a pokemon, and the places it takes (all names are guesses).

struct Unk_BattleShared {
    u8 unk_0[0x64];
    u32 step;
    void SetStep(u32 value) {
        if (step != value) {
            step = value;
        }
    }
};
struct Unk_Words {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void Write(void* to, u16 word);

    u8 unk_4[0x1DC];
    void* buffer;
    void* text;
    void* words;
};
struct Unk_Scene {
    u8 unk_0[0x588];
    Unk_Words* words;
    u8 unk_58C[0x10];
    void* layout;
    u8 unk_5A0[0xA4];
    void** pokemon;
};
struct Unk_StatsPage {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual bool vE0();

    u8 unk_4[0x18C];
    Unk_Scene* scene;
};
struct Unk_Places {
    u8 at[6];
};
struct Unk_Placer {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual bool vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual u8 v150(u8 pokemon);

    u8 unk_4[0x25D];
    u8 unk_261;
    u8 unk_262[0x45A];
    u32 wait;
    u8 unk_6C0[0xC];
    u8 from;
    u8 to;
    Unk_Places places;
    u8 unk_6D4[0x77];
    u8 kept;
    u8 kind;
};
extern "C" {
extern Unk_BattleShared data_DllBattle_00109364;
extern const u32 data_DllBattle_000E3488[];
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void* f_DllBattle_00000998(void*, u32);
void f_DllBattle_000009A0(void*, void*, s32);
void f_DllBattle_000A6ADC(void* to, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
void f_DllBattle_000D1FD4(void** pokemon, u16* out);
}

//! DllBattle:0x0003F450 f_DllBattle_0003F450 set=fpreg
static void PlayWith(Unk_StatsPage* me, u32 sound, u32 more, s32 frames) {
    if (!me->vE0()) {
        f_DllBattle_00000240(sound, 0, frames, more);
    }
}
static void PlayLater(Unk_StatsPage* me, u32 sound) {
    PlayWith(me, sound, 0, -1);
}
static void ShowStats(Unk_Scene* scene) {
    u16 stats[7];
    f_DllBattle_000D1FD4(scene->pokemon, stats);
    void* buffer = scene->words->buffer;
    void* text = scene->words->text;
    void* words = scene->words->words;
    void* layout = scene->layout;
    f_DllBattle_000A6ADC(words, stats[1], stats[2], stats[3], stats[4], stats[5], stats[6]);
    for (s32 i = 0; i < 6; i++) {
        scene->words->Write(buffer, i + 0x25);
        f_DllBattle_000001A8(words, text, buffer);
        f_DllBattle_000009A0(f_DllBattle_00000998(layout, data_DllBattle_000E3488[i]), text, -1);
    }
}
extern "C" void f_DllBattle_0003F450(Unk_StatsPage* me) {
    data_DllBattle_00109364.SetStep(0x15B7);
    ShowStats(me->scene);
    PlayLater(me, 0x60000);
}

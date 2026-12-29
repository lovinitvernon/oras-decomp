#include "types.h"

// Fills in the lines of a panel
// (all names are guesses).

struct Unk_Sy;
struct Unk_Pn;

struct Unk_Sy {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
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
    virtual void v130(void* a, u16 b);

    u8 unk_4[0x1DC];
    void* text;
    void* out;
    void* words;
};

struct Unk_Pn {
    u8 unk_0[0x4];
    Unk_Sy* sys;
    u8 unk_8[0x10];
    void* pane;
    u8 unk_1C[0xA0];
    s32 anim;
    u32 a;
    const u16* b;
};

extern "C" {
extern const u32 data_DllBattle_000E3458[];
extern const u32 data_DllBattle_000E3470[];
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);
void f_DllBattle_000004E0(void*, s32);
void f_DllBattle_00000500(void*, s32, u32);
void f_DllBattle_00000550(void*, u32);
void* f_DllBattle_00000998(void*, u32);
void f_DllBattle_000009A0(void*, void*, s32);
void f_DllBattle_000A699C(void*, u32, u32, u32, u32, u32, u32);
}

static void Play(Unk_Pn* me, s32 anim) {
    if (me->anim != -1) {
        f_DllBattle_000004E0(me->pane, me->anim);
    }
    f_DllBattle_00000500(me->pane, anim, 0);
    f_DllBattle_000004D0(me->pane, anim, 1);
    f_DllBattle_000004D8(me->pane, anim, 0.0f);
    me->anim = anim;
}

//! DllBattle:0x0002DF14 f_DllBattle_0002DF14 set=fpreg
extern "C" void f_DllBattle_0002DF14(Unk_Pn* me, u32 a, const u16* b) {
    me->a = a;
    me->b = b;
    f_DllBattle_00000550(me->pane, 1);
    Play(me, 0);
    void* pane = me->pane;
    void* text = me->sys->text;
    void* out = me->sys->out;
    void* words = me->sys->words;
    for (s32 i = 0; i < 6; i++) {
        me->sys->v130(text, i + 0x19);
        f_DllBattle_000009A0(f_DllBattle_00000998(pane, data_DllBattle_000E3458[i]), text, -1);
    }
    f_DllBattle_000A699C(words, me->b[1], me->b[2], me->b[3], me->b[4], me->b[5], me->b[6]);
    for (s32 i = 0; i < 6; i++) {
        me->sys->v130(text, i + 0x1F);
        f_DllBattle_000001A8(words, out, text);
        f_DllBattle_000009A0(f_DllBattle_00000998(pane, data_DllBattle_000E3470[i]), out, -1);
    }
}

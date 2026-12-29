#include "types.h"

// Small parts of the battle screen: a sound, models, a list of parts (guesses).

struct Unk_Quiet {
    u8 quiet;
};

struct Unk_ModelScene {
    u8 unk_0[0xED];
    u8 unk_ED;
    u8 unk_EE[0xBE];
    u8 unk_1AC;
    u8 unk_1AD[0x3F];
    void* unk_1EC;
};

struct Unk_Node {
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
    virtual void v40(u32 on);
    virtual void v44();
    virtual void v48(u32 on);
};

struct Unk_Body {
    u8 unk_0[0x1DC];
    void* unk_1DC;
};

struct Unk_Model;

struct Unk_Model {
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
    virtual void v80(u32 on);
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90(u32 a);
    virtual void v94();
    virtual bool v98();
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
    virtual void vD0(u32 on);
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
    u8 unk_4[0x4A];
    s8 unk_4E;
    u8 unk_4F[0x65];
    u8 unk_B4;
    u8 unk_B5[3];
    Unk_ModelScene* scene;
    u8 unk_BC[4];
    u32 unk_C0;
    s32 unk_C4;
    u8 unk_C8[0x2C];
    Unk_Node* unk_F4;
    u8 unk_F8[0x6C];
    Unk_Body* unk_164;
    u8 unk_168[0x10];
    f32 unk_178;
    u8 unk_17C;
    u8 unk_17D[0x15];
    u8 unk_192;
    u8 unk_193;
    u8 unk_194;
    s8 unk_195;
    u8 unk_196[0x16];
    Unk_Model* unk_1AC;
    u8 unk_1B0[0x3C];
    Unk_Model* unk_1EC;
};

struct Unk_Parts {
    u8 parts[7][0x10];
    s32 at[7];
};

extern "C" {
void f_DllBattle_00000240(u32, u32, s32, u32);
Unk_Parts* f_DllBattle_00000568(void*, void*, u32, u32);
void f_DllBattle_00000A98(void*, void*);
bool f_DllBattle_00001EE0(u32, s32);
void f_DllBattle_000D7260();
}

//! DllBattle:0x000CF21C f_DllBattle_000CF21C
extern "C" void f_DllBattle_000CF21C(const Unk_Quiet* me) {
    if (me->quiet == 0 && !f_DllBattle_00001EE0(0xD025D, -1)) {
        f_DllBattle_00000240(0xD025D, 0, -1, 0);
    }
}

//! DllBattle:0x000CF638 f_DllBattle_000CF638
extern "C" void f_DllBattle_000CF638(Unk_Model* me, u32 on) {
    if (me->v98()) {
        me->unk_F4->v48(on);
        me->unk_F4->v40(on);
        if (on) {
            me->v90(1);
        }
    }
    me->unk_4E = on;
}

//! DllBattle:0x000CF6C0 f_DllBattle_000CF6C0
extern "C" void f_DllBattle_000CF6C0(Unk_Model* me) {
    if (me->v98() && me->unk_B4 != 0) {
        f_DllBattle_00000A98(me->scene->unk_1EC, me->unk_F4);
        me->unk_B4 = 0;
    }
}

//! DllBattle:0x000D0AB4 f_DllBattle_000D0AB4
extern "C" Unk_Parts* f_DllBattle_000D0AB4(Unk_Parts* me) {
    me = f_DllBattle_00000568(me, reinterpret_cast<void*>(f_DllBattle_000D7260), 0x10, 7);
    for (s32 i = 0; i < 7; i++) {
        me->at[i] = -1;
    }
    return me;
}

//! DllBattle:0x000D22F8 f_DllBattle_000D22F8
extern "C" bool f_DllBattle_000D22F8(Unk_Model* me) {
    return me->v98() && me->unk_4E != 0 && me->unk_192 != 0;
}

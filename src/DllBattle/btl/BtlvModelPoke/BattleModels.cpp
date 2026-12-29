#include "types.h"

// The models of the pokemon and of what goes with them (guesses).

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

extern "C" {
void f_DllBattle_00000A90(void*, void*, s32, s32);
void f_DllBattle_00000A98(void*, void*);
void f_DllBattle_00000AA0(void*, u32, u32);
void f_DllBattle_00000AC0(void*, void*);
void f_DllBattle_00000AD8(void*, f32);
void f_DllBattle_00000B48(void*, f32);
void f_DllBattle_00062D88(Unk_Model*, u32, u32);
void f_DllBattle_00062E60(Unk_Model*);
}

//! DllBattle:0x0002C4F8 f_DllBattle_0002C4F8
extern "C" void f_DllBattle_0002C4F8(Unk_Model* me) {
    if (me->unk_B4 != 0 && me->unk_1EC != 0) {
        f_DllBattle_00000A90(me->scene->unk_1EC, me->unk_1EC->unk_F4, 0, -1);
        me->unk_1EC->vD4();
    }
    if (me->v98() && me->unk_B4 != 0) {
        f_DllBattle_00000A98(me->scene->unk_1EC, me->unk_F4);
        me->unk_B4 = 0;
    }
}

//! DllBattle:0x0002C720 f_DllBattle_0002C720
extern "C" void f_DllBattle_0002C720(Unk_Model* me, u8 a, u8 b) {
    if (me->v98()) {
        me->unk_4E = a;
        me->unk_195 = b;
        me->v120();
    }
}

//! DllBattle:0x0002C778 f_DllBattle_0002C778
extern "C" void f_DllBattle_0002C778(Unk_Model* me, u32 a, u32 b) {
    if (me->v98()) {
        if (a == 0) {
            f_DllBattle_00062D88(me, b, 1);
        } else if (a == 0x13) {
            f_DllBattle_00062D88(me, b, 0);
        } else {
            f_DllBattle_00000AA0(me->unk_164, a, b);
            me->unk_C0 = a;
            f_DllBattle_00062E60(me);
        }
        me->unk_C4 = -1;
    }
}

//! DllBattle:0x0002CAA4 f_DllBattle_0002CAA4
extern "C" void f_DllBattle_0002CAA4(Unk_Model* me) {
    if (me->v98() && me->unk_B4 != 0) {
        void* scene = me->scene->unk_1EC;
        void* shade = me->unk_164->unk_1DC;
        if (shade != 0) {
            f_DllBattle_00000A98(scene, shade);
        }
        f_DllBattle_00000AC0(me->unk_164, scene);
        me->unk_B4 = 0;
        if (me->scene->unk_ED != 0) {
            f_DllBattle_00000A90(scene, me->unk_1AC->unk_F4, 0, -1);
            f_DllBattle_00000A90(scene, me->unk_1AC->unk_F4, 0, 0x19);
            f_DllBattle_00000A90(scene, me->unk_F4, 0, 0x19);
        }
        me->unk_1AC->vD4();
    }
}

//! DllBattle:0x0002CBD4 f_DllBattle_0002CBD4
extern "C" void f_DllBattle_0002CBD4(Unk_Model* me, f32 a) {
    if (me->v98()) {
        f_DllBattle_00000AD8(me->unk_164, a);
    }
}

//! DllBattle:0x0002CEC0 f_DllBattle_0002CEC0
extern "C" void f_DllBattle_0002CEC0(Unk_Model* me, u8 a) {
    if (me->v98()) {
        me->unk_192 = a;
        me->v120();
    }
}

//! DllBattle:0x0002D0E0 f_DllBattle_0002D0E0
extern "C" f32 f_DllBattle_0002D0E0(const Unk_Model* me) {
    if (me->unk_194 == 0) {
        return me->unk_178;
    }
    switch (me->unk_17C) {
        case 0:
            return 0.65f;
        case 2:
            return 1.2f;
        default:
            return 1.05f;
    }
}

//! DllBattle:0x0002D11C f_DllBattle_0002D11C
extern "C" void f_DllBattle_0002D11C(Unk_Model* me, u8 a) {
    if (me->v98()) {
        me->unk_194 = a;
        me->v120();
    }
}

//! DllBattle:0x0002DD88 f_DllBattle_0002DD88
extern "C" void f_DllBattle_0002DD88(Unk_Model* me, f32 a) {
    if (me->v98()) {
        f_DllBattle_00000B48(me->unk_164, a);
    }
}

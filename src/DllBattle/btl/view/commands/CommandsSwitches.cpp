#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that turn something on or off (guesses).

struct Unk_Scene_7F4C4 {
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
    virtual bool vE0();
};

struct Unk_Act_81000 {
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
    virtual void v80(bool on);
};

struct Unk_Scene_81000 {
    u8 unk_0[0x118];
    Unk_Act_81000* acts[0x16F];
    s32 map[8];
};

struct Unk_Scene_81774 {
    u8 unk_0[0x190];
    void* view;
};

extern "C" {
void f_DllBattle_00001C48(u8, u32);
void f_DllBattle_00059258(Unk_View*, u32, bool, u32);
void f_DllBattle_0005CC30(void*);
void f_DllBattle_0005D600(void*);
}

//! DllBattle:0x0007F230 f_DllBattle_0007F230
extern "C" void f_DllBattle_0007F230(Unk_Reader* in, Unk_View* me, const Unk_CommandArgs* args) {
    s32 x;
    f_DllBattle_00000578(in, &x, 1);
    f_DllBattle_00059258(me, f_DllBattle_0007466C(me, x, 0, 0), false, 1);
}

//! DllBattle:0x0007F4C4 f_DllBattle_0007F4C4
extern "C" void f_DllBattle_0007F4C4(Unk_Reader* in, Unk_Scene_7F4C4* me, const Unk_CommandArgs* args) {
    u32 slot = args->slot;
    s32 x;
    f_DllBattle_00000578(in, &x, 1);
    if (!me->vE0()) {
        f_DllBattle_00001C48(slot, x);
    }
}

//! DllBattle:0x00081000 f_DllBattle_00081000
extern "C" void f_DllBattle_00081000(Unk_Reader* in, Unk_Scene_81000* me, const Unk_CommandArgs* args) {
    s32 place;
    s32 on;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &on, 1);
    place = me->map[place];
    me->acts[place]->v80(on != 0);
}

//! DllBattle:0x00081774 f_DllBattle_00081774
extern "C" void f_DllBattle_00081774(Unk_Reader* in, Unk_Scene_81774* me, const Unk_CommandArgs* args) {
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    if (me->view != 0) {
        if (on != 0) {
            f_DllBattle_0005CC30(me->view);
        } else {
            f_DllBattle_0005D600(me->view);
        }
    }
}

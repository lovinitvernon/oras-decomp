// file: src/DllBattle/btl/view/commands/f_DllBattle_00081CA4.cpp
#include "DllBattle/SceneCommands.h"

// Commands of a battle's animations: things, the camera's light and the panels (guesses).

// a thing of the second list; only the method used here is known
struct Unk_Thing {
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

struct Unk_Two {
    u32 a;
    u32 b;
};

struct Unk_Looks {
    u8 unk_0[0xB0];
    Unk_Two own[3];
    Unk_Two other[3];
};

struct Unk_Panels {
    u8 unk_0[0xFE];
    u8 changed[2];
    u8 unk_100[0x10];
    Unk_Two looks[2];
};

struct Unk_Gauges {
    u8 unk_0[0x288];
    Unk_Panels panels;
};

extern "C" {
}

//! DllBattle:0x00081CA4 f_DllBattle_00081CA4
extern "C" void f_DllBattle_00081CA4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Thing* thing = reinterpret_cast<Unk_Thing*>(GetB(me, slot, i));
        thing->v80(on != 0);
    }
}

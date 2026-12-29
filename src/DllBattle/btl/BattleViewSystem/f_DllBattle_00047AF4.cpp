// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_00047AF4.cpp
#include "types.h"

// What the view of a battle says of the move a pokemon uses (all names are guesses).
extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_Wz {
    u8 b[0x14];
};

struct Unk_Ob {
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
    virtual void* v34();
};

struct Unk_Sys {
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
    virtual bool v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual u32 v84(u32 a);
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual u32 v9C(u32 a);
    virtual u32 vA0(u32 a);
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
    virtual s32 v100(u32 a);
    u8 unk_4[0x18];
    Unk_Ob* heap;
};

extern "C" {
extern const u32 data_DllBattle_00109444[][4];
void f_DllBattle_00001108(Unk_Wz*);
void f_DllBattle_00001110(Unk_Wz*, void*, u32);
u32 f_DllBattle_00001280(Unk_Wz*);
}

//! DllBattle:0x00047AF4 f_DllBattle_00047AF4
extern "C" u32 f_DllBattle_00047AF4(Unk_Sys* me) {
    u32 item = me->v9C(me->v84(0));
    u32 waza = me->vA0(me->v84(0));
    s32 what = me->v100(me->v84(0));
    if (what == -1) {
        f_DllBattle_000003A8(0, 0, 0);
        return data_DllBattle_00109444[0][0];
    }
    if (me->v74()) {
        me->v9C(me->v84(1));
        me->vA0(me->v84(1));
        me->v100(me->v84(1));
        f_DllBattle_000003A8(0, 0, 0);
    }
    u32 column = 0;
    if (item != 0) {
        Unk_Wz one;
        f_DllBattle_00001108(&one);
        f_DllBattle_00001110(&one, me->heap->v34(), waza);
        if (f_DllBattle_00001280(&one) == 1) {
            column = 1;
        }
    }
    return data_DllBattle_00109444[what][column];
}

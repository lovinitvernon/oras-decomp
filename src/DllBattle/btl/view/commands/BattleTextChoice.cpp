#include "types.h"

// A battle text that depends on the pokemon it is about (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(const void*, u32, u32);
u8 f_DllBattle_000017E8(void* pokemon);
struct Unk_Row {
    u32 unk_0;
    u32 unk_4;
    u32 first;
    u32 second;
};
extern const Unk_Row data_DllBattle_00109444[15];
}
// only the calls used here have a type
struct Unk_Screen {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void VC();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1C();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2C();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3C();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4C();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void* V5C(u8 side);
    virtual void V60();
    virtual u32 V64();
    virtual void V68();
    virtual void V6C();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7C();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8C();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual u32 V9C(u32 a);
    virtual u32 VA0(u32 a);
    virtual void VA4();
    virtual void VA8();
    virtual void VAC();
    virtual void VB0();
    virtual void VB4();
    virtual void VB8();
    virtual void VBC();
    virtual void VC0();
    virtual void VC4();
    virtual void VC8();
    virtual void VCC();
    virtual void VD0();
    virtual void VD4();
    virtual void VD8();
    virtual void VDC();
    virtual void VE0();
    virtual void VE4();
    virtual void VE8();
    virtual void VEC();
    virtual void VF0();
    virtual void VF4();
    virtual void VF8();
    virtual void VFC();
    virtual s32 V100(u32 a);
    virtual void V104();
    virtual void V108();
    virtual void V10C();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11C();
    virtual u32 V120();
};

static u32 First(s32 row) {
    if (row != -1) {
        return data_DllBattle_00109444[row].first;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return data_DllBattle_00109444[0].first;
}

static u32 Second(s32 row) {
    if (row != -1) {
        return data_DllBattle_00109444[row].second;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return data_DllBattle_00109444[0].second;
}

static s32 RowOf(Unk_Screen* me) {
    s32 row = me->V100(1);
    me->V9C(1);
    me->VA0(1);
    return row;
}

//! DllBattle:0x000743FC f_DllBattle_000743FC set=fpreg
extern "C" u32 f_DllBattle_000743FC(Unk_Screen* me, u32 text, u32 side) {
    bool has = false;
    for (u32 i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i].first == text) {
            has = true;
        }
    }
    if (has) {
        return First(RowOf(me));
    }
    for (u32 i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i].second == text) {
            has = true;
        }
    }
    if (has) {
        return Second(RowOf(me));
    }
    if (text == 0x319 || text == 0x322) {
        void* p = me->V5C(side);
        if (p != 0) {
            if (f_DllBattle_000017E8(p) == 1) {
                switch (me->V120()) {
                    case 0:
                        return 0x319;
                    case 1:
                        return 0x31B;
                    case 2:
                        return 0x31C;
                }
            } else {
                switch (me->V120()) {
                    case 0:
                        return 0x322;
                    case 1:
                        return 0x323;
                    case 2:
                        return 0x324;
                }
            }
        }
    }
    if (text == 0x3F8) {
        if (me->V64() == 4) {
            return 0x3F9;
        }
    }
    return text;
}

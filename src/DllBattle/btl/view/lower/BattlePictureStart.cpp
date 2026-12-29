#include "types.h"

// The start of a battle picture: its text, and what the view knows (all names are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
u32 f_DllBattle_000002F0(u32 kind);
}

struct Unk_Heaped {
    void* operator new(unsigned size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }
};

struct t_DllBattle_000002F8 : Unk_Heaped {
    t_DllBattle_000002F8(u32 file, u32 id, void* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};

struct Unk_Looks {
    u32 unk_0;
    u8 unk_4[0x10];
    u32 unk_14;
};
// only the calls used here have a type

struct Unk_View {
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
    virtual void V5C();
    virtual u8 V60();
    virtual u8 V64();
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
    virtual void V9C();
    virtual void VA0();
    virtual void VA4();
    virtual u8 VA8();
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
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10C();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11C();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12C();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13C();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual void V14C();
    virtual void V150();
    virtual void V154();
    virtual void V158();
    virtual void V15C();
    virtual void V160();
    virtual void V164();
    virtual void V168();
    virtual bool V16C();
    u8 unk_4[0x18];
    void* heap;
    u8 unk_20[0x4C];
    Unk_Looks looks;
};

struct t_DllBattle_0009FE88 : Unk_Heaped {
    t_DllBattle_0009FE88(Unk_View* view);
    u32 unk_0[2];
};
extern "C" void f_DllBattle_000A0784(void* heap, u32 a, u32 b, u32 on, u32 c, t_DllBattle_000002F8* text);

struct Unk_Screen {
    Unk_View* view;
    u8 unk_4[0x9D];
    u8 unk_A1;
    u8 unk_A2;
    u8 unk_A3;
    u8 unk_A4;
    u8 unk_A5[0x91F];
    t_DllBattle_0009FE88* unk_9C4;
};

static bool IsOff(Unk_View* view) {
    return !view->V16C();
}

//! DllBattle:0x000ABAB0 f_DllBattle_000ABAB0 set=fpreg
extern "C" void f_DllBattle_000ABAB0(Unk_Screen* me) {
    void* heap = me->view->heap;
    t_DllBattle_000002F8* text = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x96, heap, 1, 5);
    bool on = IsOff(me->view);
    const Unk_Looks* looks = &me->view->looks;
    f_DllBattle_000A0784(heap, looks->unk_0, looks->unk_14, on, 0, text);
    Unk_View* view = me->view;
    me->unk_A1 = view->V64();
    me->unk_A2 = view->V60();
    me->unk_A3 = view->VA8();
    me->unk_A4 = view->V16C();
    me->unk_9C4 = new (heap) t_DllBattle_0009FE88(me->view);
}

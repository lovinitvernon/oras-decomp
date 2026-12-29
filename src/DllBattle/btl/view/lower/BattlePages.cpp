#include "types.h"

// Makes the first page of a set of pages and shows it (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(const void*, u32, u32);
void* f_DllBattle_000001E8(u32 size, void* heap);
}

struct Unk_Setting {
    u32 unk_0;
    u16 unk_4;
    s8 unk_6;
    u8 unk_7;
};

struct Unk_Base {
    void* heap;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_Page {
    void operator delete(void* p);
    virtual ~Unk_Page();
    virtual void Start();
    virtual void VC();
    virtual void Show(bool on);
    u8 unk_4[0xFC];
};

struct t_DllBattle_00098C5C : Unk_Page {
    t_DllBattle_00098C5C(Unk_Base base, u32 c, u32 d, u32 e, s32 f);
    void* operator new(unsigned size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }
};

struct Unk_Pages {
    Unk_Base base;
    u32 unk_C;
    Unk_Setting setting;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B;
    Unk_Page* now;
    t_DllBattle_00098C5C* first;
    Unk_Page* second;
    Unk_Page* third;
    u32 unk_2C;
};

static void Hide(Unk_Page* page) {
    if (page != 0) {
        page->Show(false);
    }
}

//! DllBattle:0x0004E2A0 f_DllBattle_0004E2A0 set=fpreg
extern "C" void f_DllBattle_0004E2A0(Unk_Pages* me, const Unk_Setting* setting, void* heap, u32 a, u32 b, u32 c) {
    me->base.unk_8 = b;
    me->base.heap = heap;
    me->base.unk_4 = a;
    me->setting = *setting;
    if (me->first != 0) {
        f_DllBattle_000003A8(0, 0, 0);
        delete me->first;
        me->first = 0;
    }
    me->first = new (me->base.heap)
        t_DllBattle_00098C5C(me->base, me->unk_C, me->setting.unk_0, me->setting.unk_4, me->setting.unk_6);
    Hide(me->second);
    Hide(me->third);
    me->unk_1B = 0;
    me->now = me->first;
    me->now->Show(true);
    me->now->Start();
    me->unk_18 = 0;
    me->unk_19 = 8;
    me->unk_2C = c;
}

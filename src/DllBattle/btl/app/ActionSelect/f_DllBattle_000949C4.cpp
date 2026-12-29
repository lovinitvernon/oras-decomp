// file: src/DllBattle/btl/app/ActionSelect/f_DllBattle_000949C4.cpp
#include "types.h"

// btl::app::ActionSelect, what it shows when it opens (all names and layouts are guesses).

struct Unk_AsString {
    u32 unk_0[5];
};

struct Unk_AsIn {
    struct {
        u8 unk_0;
        u8 bag;     // whether the bag button is on
        u8 hidden;  // whether the second picture is left out
        u8 unk_3;
        f32 unk_4[7];
    } a;
    struct {
        u32 unk_0;
        u8 kind;    // which run/escape panes are shown
        u8 unk_5[3];
    } b;
};

struct Unk_AsSource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual u32 Kind();
};

struct Unk_AsMenu {
    u8 unk_0[4];
    u8 texts[0x18];
    void* pictures;
    Unk_AsSource* source;
    u8 unk_24[0x10];
    u32 image;
    u8 unk_38[0x9c];
    Unk_AsIn in;
    u8 unk_FC[0x14];
    void* layout;
    u8 unk_114[4];
    void* buttons;
};

struct Unk_AsShared {
    u32 unk_0;
    void* strings;
    u8 unk_8[0xc];
    u32 image;  // 0xFFFF where there is none
};

extern "C" {
extern Unk_AsShared data_DllBattle_00104BC8;
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00000508(void*, u32);
void* f_DllBattle_00001020(void* layout, u32 pane);
void f_DllBattle_000015E8(void*, void* layout, u32 pane);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_000015F8(void*, void* layout, u32 pane);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_00001668(Unk_AsString*, u32, u32);
void f_DllBattle_000016E0(void*, void* layout, u32 pane);
void f_DllBattle_000016E8(void*, void* layout, u32 pane, u32, u32);
void f_DllBattle_00064AAC(void* pane, u32, Unk_AsString*);
void f_DllBattle_00094E68(Unk_AsMenu*);
void f_DllBattle_00094FC0(Unk_AsMenu*);
}

static u32 Picture(Unk_AsMenu* me) {
    return f_DllBattle_00000508(me->pictures, data_DllBattle_00104BC8.image == 0xFFFF
                                                  ? me->image
                                                  : data_DllBattle_00104BC8.image);
}

static void ShowRun(Unk_AsMenu* me) {
    f_DllBattle_000016E0(me->texts, me->layout, 0xE);
    f_DllBattle_000016E8(me->texts, me->layout, 0xE, 1, 1);
}

//! DllBattle:0x000949C4 f_DllBattle_000949C4 set=fpreg
extern "C" void f_DllBattle_000949C4(Unk_AsMenu* me, const Unk_AsIn* in) {
    me->in.a = in->a;
    me->in.b = in->b;
    {
        void* place = f_DllBattle_00001020(me->layout, 0x62);
        Unk_AsString picture;
        f_DllBattle_00001668(&picture, Picture(me), 4);
        f_DllBattle_00064AAC(place, 0, &picture);
    }
    if (me->in.a.hidden == 0) {
        {
            void* place = f_DllBattle_00001020(me->layout, 0x1F);
            Unk_AsString picture;
            f_DllBattle_00001668(&picture, Picture(me), 1);
            f_DllBattle_00064AAC(place, 0, &picture);
        }
    }
    if (me->in.a.bag) {
        f_DllBattle_000015F0(me->buttons, 1, 1);
    } else {
        f_DllBattle_00001600(me->buttons, 1, 1);
    }
    {
        void* place = f_DllBattle_00001020(me->layout, 0x45);
        Unk_AsString picture;
        f_DllBattle_00001668(&picture, Picture(me), 9);
        f_DllBattle_00064AAC(place, 0, &picture);
    }
    f_DllBattle_00094FC0(me);
    f_DllBattle_000016E0(me->texts, me->layout, 0xF);
    f_DllBattle_000016E0(me->texts, me->layout, 0x10);
    f_DllBattle_000016E0(me->texts, me->layout, 0x11);
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    switch (me->source->Kind()) {
    case 0:
    case 4:
        f_DllBattle_000016E8(me->texts, me->layout, 0xF, 1, 1);
        break;
    case 1:
        f_DllBattle_000016E8(me->texts, me->layout, 0x10, 1, 1);
        break;
    case 2:
    case 3:
        f_DllBattle_000016E8(me->texts, me->layout, 0x11, 1, 1);
        break;
    }
    f_DllBattle_00094E68(me);
    f_DllBattle_000015E8(me->texts, me->layout, 0x3C);
    f_DllBattle_000015E8(me->texts, me->layout, 0x42);
    f_DllBattle_000015E8(me->texts, me->layout, 0x50);
    f_DllBattle_000015E8(me->texts, me->layout, 0x3E);
    f_DllBattle_000015E8(me->texts, me->layout, 0x4C);
    f_DllBattle_000015E8(me->texts, me->layout, 0x40);
    f_DllBattle_000015E8(me->texts, me->layout, 0x4E);
    f_DllBattle_000015E8(me->texts, me->layout, 0x6E);
    switch (me->in.b.kind) {
    case 0:
        f_DllBattle_000016E0(me->texts, me->layout, 0xE);
        break;
    case 1:
    case 6:
        f_DllBattle_000015F8(me->texts, me->layout, 0x3C);
        ShowRun(me);
        break;
    case 2:
    case 5:
        f_DllBattle_000015F8(me->texts, me->layout, 0x42);
        f_DllBattle_000015F8(me->texts, me->layout, 0x50);
        ShowRun(me);
        break;
    case 3:
        f_DllBattle_000015F8(me->texts, me->layout, 0x3E);
        f_DllBattle_000015F8(me->texts, me->layout, 0x4C);
        ShowRun(me);
        break;
    case 4:
        f_DllBattle_000015F8(me->texts, me->layout, 0x40);
        f_DllBattle_000015F8(me->texts, me->layout, 0x4E);
        ShowRun(me);
        break;
    case 7:
        f_DllBattle_000015F8(me->texts, me->layout, 0x6E);
        ShowRun(me);
        break;
    }
}

#include "types.h"

// Counters, wide text and pages of the map code.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

extern "C" void* memset(void* to, int value, u32 size);

class Unk_Heap;
class Unk_Character;

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);

    u8 pad_4[4];
    bool unk_8;
};

class Unk_Freed2 {
public:
    virtual void vf00();
    virtual ~Unk_Freed2();
    void operator delete(void*);
};

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

class Unk_Judge {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
};

class Unk_Named {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 a1);
};

struct Unk_Turn4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_Turn4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};

class Unk_Mover {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(s32 a1, u32 a2, const Unk_Turn4* a3);
    virtual void vf54(s32 a1, u32 a2, const Unk_Turn4* a3);
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100(u32 a1, u32 a2);
};

struct Unk_Game {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
    u8 pad_18[0x17C];
    Unk_Judge* unk_194;
    Unk_Judge* unk_198;
};

struct Unk_GameHold {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_Param18 {
    u32 unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};

struct Unk_Page18 {
    u8 pad_0[0x18];
    Unk_GameHold* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    void* unk_24;
    Unk_Param18* unk_28;
    u32 unk_2C;
    u8 pad_30[0x9];
    u8 unk_39;
    u8 pad_3A[0xE];
    void* unk_48;
    u8 pad_4C[0x9];
    bool unk_55;
};

struct Unk_Page48 {
    u8 pad_0[0x18];
    Unk_GameHold* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    u8 pad_28[0x20];
    Unk_Freed2* unk_48;
    void* unk_4C;
    u8 pad_50[0xC];
    void* unk_5C;
};

struct Unk_SaveHold {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_Drawer {
    u8 pad_0[0x4];
    Unk_Heap* unk_4;
    u32 unk_8;
    Unk_SaveHold* unk_C;
    void* unk_10;
};

struct Unk_NamedList {
    u8 pad_0[0x84];
    Unk_Named* unk_84[6];
};

struct Unk_MoveWork {
    Unk_Character* unk_0;
    u8 pad_4[0x4];
    Unk_Mover* unk_8;
    u8 pad_C[0x4];
    u32 unk_10;
};

struct Unk_Script;

struct Unk_Sender {
    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Freed2* unk_84;
};

extern Unk_NamedList* data_DllField_00142288;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003D88(Unk_Freed2* a0);
void f_DllField_00003A88(void* a0, u32 a1);
void f_DllField_00003D90();
void f_DllField_00071008(void* a0, u32 a1);
void f_DllField_00070FB4(void* a0);
void f_DllField_00003D98(void* a0, u32 a1);
void f_DllField_00003DA0(void* a0, Unk_Game* a1);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003DB0(void* a0);
void f_DllField_00003DB8(void* a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void f_DllField_00000240(void* a0);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_Freed2* f_DllField_00000FF0(void* a0, Unk_Heap* a1);
void f_DllField_00000FF8(void* a0, u32 a1, u32 a2, Unk_Freed2* a3, u32* a4);
void f_DllField_00001000(Unk_Freed2* a0);
u32 f_DllField_0008B968(Unk_Drawer* a0, Unk_Freed2* a1, u32 a2, u32 a3);
void f_DllField_00001008(void* a0, Unk_Freed2* a1);
void f_DllField_00001010(void* a0);
void f_DllField_00001018(void* a0, Unk_Freed2* a1);
void f_DllField_00001020(void* a0, u32 a1, u32 a2, Unk_Freed2* a3, u32* a4);
void f_DllField_00001028(void* a0, u32 a1, Unk_Freed2* a2);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00000B40(Unk_Freed2* a0);
void f_DllField_00001038(Unk_Freed2* a0);
u32 f_DllField_00001040(Unk_Freed2* a0);
Unk_Opened* f_DllField_00003CC0(void* a0, Unk_Param18* a1);
void f_DllField_00000D98(Unk_Character* a0, void* a1);
s32 f_DllField_000018E8(Unk_Mover* a0);
void f_DllField_000022E8(Unk_Script* a0, s32 a1, s32** a2);
Unk_Freed* f_DllField_00002B20(void* a0, Unk_Heap* a1);
void f_DllField_00002B28(Unk_Freed* a0, void* a1);
void f_DllField_000708C4(Unk_Page18* a0, void* a1);
bool f_DllField_000051E8(void* a0);
long long f_DllField_000051F0(void* a0);
void f_DllField_000051F8(void* a0, long long a1);
u32 f_DllField_00000908(void* a0);
u32 f_DllField_00000748(void* a0);
u32 f_DllField_00000740(void* a0);
void* f_DllField_00000228(Unk_Sender* a0);
u32 f_DllField_00000910(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
}

//! DllField:0x00014998 f_DllField_00014998 set=fpreg
extern "C" bool f_DllField_00014998(Unk_Sender* sender, void* a1, u32 a2) {
    u32 kind = sender->unk_78 ? 0x11 : 0x2A;
    u32 first = f_DllField_00000908(a1);
    u32 second = f_DllField_00000748(a1);
    sender->unk_79 = a2;
    if (f_DllField_00000740(a1) && !f_DllField_00000910(f_DllField_00000228(sender), 0, kind, first, second, 0)) {
        delete sender->unk_84;
        return false;
    }
    return true;
}

//! DllField:0x0001DB90 f_DllField_0001DB90
extern "C" void f_DllField_0001DB90(Unk_Drawer* drawer, u32 a1, u32 a2) {
    u32 width = 0;
    void* list = drawer->unk_C->unk_14;
    void* memory = f_DllField_000001F8(0x10, drawer->unk_4);
    Unk_Freed2* text = memory != 0 ? f_DllField_00000FF0(memory, drawer->unk_4) : 0;
    f_DllField_00000FF8(drawer->unk_10, a1, a2, text, &width);
    f_DllField_00001000(text);
    f_DllField_0008B968(drawer, text, width, 1);
    f_DllField_00001000(text);
    f_DllField_00001008(list, text);
    f_DllField_00001010(drawer->unk_C);
    f_DllField_00001018(drawer->unk_C->unk_0 + 0x13648, text);
    delete text;
}

//! DllField:0x0001DD04 f_DllField_0001DD04 set=fpreg
extern "C" u32 f_DllField_0001DD04(Unk_Drawer* drawer, void* a1, u32 a2, u32 a3, u32 a4) {
    void* memory = f_DllField_000001F8(0x10, drawer->unk_4);
    Unk_Freed2* text = memory != 0 ? f_DllField_00000FF0(memory, drawer->unk_4) : 0;
    u32 width = 0;
    f_DllField_00001020(drawer->unk_10, a3, a4, text, &width);
    u32 result = f_DllField_0008B968(drawer, text, width, 0);
    f_DllField_00001030(a1, a2, result, 3, 0, 1);
    delete text;
    return result;
}

//! DllField:0x0001DDC8 f_DllField_0001DDC8 set=fpreg
extern "C" u32 f_DllField_0001DDC8(Unk_Drawer* drawer, void* a1, u32 a2, u32 a3, u32 a4) {
    void* memory = f_DllField_000001F8(0x10, drawer->unk_4);
    Unk_Freed2* text = memory != 0 ? f_DllField_00000FF0(memory, drawer->unk_4) : 0;
    u32 width = 0;
    f_DllField_00001020(drawer->unk_10, a3, a4, text, &width);
    u32 place = f_DllField_0008B968(drawer, text, width, 1);
    f_DllField_00000B40(text);
    f_DllField_00001038(text);
    f_DllField_00001028(a1, a2, text);
    f_DllField_00001030(a1, a2 + 1, place, 3, 0, 1);
    u32 result = f_DllField_00001040(text);
    delete text;
    return result;
}

//! DllField:0x0005E708 ScrCmd_BallSetVisible set=fpreg
extern "C" s32 ScrCmd_BallSetVisible(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    s32 value = args[2];
    if (data_DllField_00142288 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_NamedList* list = data_DllField_00142288;
    if (index >= 6) {
        f_DllField_00000330(0, 0, 0);
    }
    if (list->unk_84[index] == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    list->unk_84[index]->vf1C(value);
    return 0;
}

//! DllField:0x000607F0 ScrCmd_Camera3DIsExistSavePhoto
extern "C" s32 ScrCmd_Camera3DIsExistSavePhoto(Unk_Script* script, const s32* args) {
    s32* result;
    f_DllField_000022E8(script, args[1], &result);
    *result = 0;
    Unk_Heap* heap = f_DllField_00000278(8);
    void* buffer = f_DllField_000001F8(0xE058, heap);
    void* memory = f_DllField_000001F8(0xC, heap);
    Unk_Freed* save = memory != 0 ? f_DllField_00002B20(memory, heap) : 0;
    f_DllField_00002B28(save, buffer);
    if (save->unk_8) {
        *result = 1;
    }
    if (buffer != 0) {
        f_DllField_00000240(buffer);
    }
    delete save;
    return 0;
}

//! DllField:0x00070584 f_DllField_00070584
extern "C" void f_DllField_00070584(Unk_Page48* page, u32 fresh) {
    void* draw = f_DllField_000005C8(page->unk_18->unk_38);
    if (page->unk_48 != 0) {
        f_DllField_00003D88(page->unk_48);
        if (page->unk_48 != 0) {
            delete page->unk_48;
            page->unk_48 = 0;
        }
    }
    f_DllField_00003A88(page->unk_24, 1);
    f_DllField_00003D90();
    f_DllField_00071008(page->unk_5C, 0);
    f_DllField_00070FB4(page->unk_5C);
    f_DllField_00003D98(page->unk_18->unk_24, fresh);
    f_DllField_00003DA0(draw, page->unk_18->unk_1C);
    f_DllField_00003DA8(page->unk_24, 1, 5);
    f_DllField_00003AF0(page->unk_24, 1);
    if (fresh) {
        f_DllField_00003DB0(page->unk_24);
    }
    f_DllField_00003DB8(page->unk_4C);
}

//! DllField:0x000B6558 f_DllField_000B6558
extern "C" void f_DllField_000B6558(Unk_Page18* page, bool fresh) {
    u8* place = page->unk_18->unk_1C->unk_0 + 0x129A0;
    f_DllField_000708C4(page, &page->unk_20);
    Unk_Param18* param = page->unk_28;
    memset(param, 0, sizeof(Unk_Param18));
    param->unk_0 = page->unk_2C;
    param->unk_11 = true;
    param->unk_13 = true;
    param->unk_12 = fresh;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    if (fresh && !f_DllField_000051E8(place)) {
        f_DllField_000051F8(place, f_DllField_000051F0(page->unk_48));
    }
    page->unk_39 = 5;
    page->unk_55 = !fresh;
}

//! DllField:0x000E42FC f_DllField_000E42FC set=fpreg
extern "C" void f_DllField_000E42FC(void* a0, Unk_MoveWork* work) {
    work->unk_8->vf100(1, 0);
    f_DllField_00000D98(work->unk_0, &work->unk_10);
    s32 count = f_DllField_000018E8(work->unk_8);
    for (s32 i = 0; i < count; ++i) {
        Unk_Turn4 turn(0.0f, 0.0f, 0.0f, 1.0f);
        work->unk_8->vf54(i, 0, &turn);
        turn.w = 0.0f;
        work->unk_8->vf50(i, 0, &turn);
    }
}

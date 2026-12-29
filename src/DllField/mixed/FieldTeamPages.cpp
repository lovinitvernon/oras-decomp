#include "types.h"

// Pages with a team, and the loads they wait for. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

class Unk_Closed {
public:
    virtual ~Unk_Closed();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    void operator delete(void*);

    u8 pad_4[0xC];
    void* unk_10;
};

class Unk_Heap;
class Unk_Screen {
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

    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x18];
    void* unk_78;
};

struct Unk_ClosePage {
    u8 pad_0[0xC];
    u32 unk_C;
    u8 pad_10[0x4];
    Unk_Freed* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
    Unk_Closed* unk_20;
};

struct Unk_Info {
    u8 pad_0[0x14];
    s8 unk_14;
    s8 unk_15;
};

struct Unk_InfoMap {
    u8* unk_0;
    u8 pad_4[0x1E0];
    Unk_Info* unk_1E4;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* unk_1C;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_KeyPage {
    u8 pad_0[0x1C];
    Unk_InfoBase* unk_1C;
    u8 pad_20[0x18];
    Unk_Heap* unk_38;
    u8 pad_3C[0xC];
    Unk_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    void* unk_78;
    u8 pad_7C[0x4];
    u8 unk_80;
    u8 pad_81[0x1];
    u8 unk_82;
    u8 unk_83;
    u8 pad_84[0x18];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x5];
    s8 unk_C1;
    u8 unk_C2;
    u8 pad_C3[0xD];
    u32 unk_D0;
    u8 pad_D4[0x3C];
    void* unk_110;
};

struct Unk_ScreenInfo {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x4];
    u32 unk_10;
    u32 unk_14;
    u8 unk_18;
};

struct Unk_ScreenWork {
    u8 pad_0[0x8];
    Unk_Screen* unk_8;
    u32 unk_C;
    Unk_Heap* unk_10;
    u8 pad_14[0x10];
    Unk_ScreenInfo* unk_24;
    bool unk_28;
    bool unk_29;
};

struct Unk_Hold0C {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_NameRow {
    u8 unk_0[8];
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E[10];
};

extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000FD520[][10];
extern const u32 data_DllField_000FD4A8[][10];
extern const u32 data_DllField_000FD598[][10];
extern const Unk_NameRow data_DllField_000F1E24[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006D1EC(Unk_KeyPage* a0, void* a1, u32 a2, u32 a3);
Unk_Heap* f_DllField_00000278(u32 a0);
void f_DllField_00000590(void* a0, Unk_Heap* a1, Unk_Heap* a2, u32 a3, u32 a4, u32 a5, u32 a6);
Unk_Screen* f_DllField_000135C4(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000810(u32 a0);
void* f_DllField_000004A8(void* a0);
u32 f_DllField_00000B20(void* a0, u32 a1);
u32 f_DllField_00000B18(void* a0, u32 a1);
u32 f_DllField_00000B10(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
u32 f_DllField_00000310(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000E08(u32 a0);
u32 f_DllField_00000740(void* a0);
s32 f_DllField_0008D428(u32 a0, u32 a1);
}

static void ShowRows(Unk_KeyPage* page, bool shown) {
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

//! DllField:0x00012C28 f_DllField_00012C28 set=fpreg
extern "C" void f_DllField_00012C28(Unk_ScreenWork* work) {
    work->unk_29 = false;
    Unk_Heap* second = f_DllField_00000278(0xEE);
    Unk_Heap* first = f_DllField_00000278(0xED);
    f_DllField_00000590(&work->unk_C, first, second, 0xA5, 0x10000, 0xA6, 0x30000);
    void* memory = f_DllField_000001F8(0x7C, work->unk_10);
    work->unk_8 = memory != 0 ? f_DllField_000135C4(memory, &work->unk_C, work->unk_24->unk_4, work->unk_24->unk_10, work->unk_24->unk_14, work->unk_24->unk_8) : 0;
    work->unk_8->unk_78 = work;
    if (work->unk_24->unk_18 == 1) {
        f_DllField_00000498(work->unk_8->unk_5C, 0, 0xB, 0);
    }
    work->unk_8->vf20();
    f_DllField_00000810(1);
    work->unk_28 = true;
}

//! DllField:0x000519E0 f_DllField_000519E0 set=fpreg
extern "C" u32 f_DllField_000519E0(Unk_Hold0C* work) {
    void* unit = work->unk_C;
    u32 state = f_DllField_00000B20(f_DllField_000004A8(unit), 0);
    u32 second = f_DllField_00000B18(f_DllField_000004A8(unit), 0);
    u32 first = f_DllField_00000B10(f_DllField_000004A8(unit), 0);
    void* member = f_DllField_00002268(f_DllField_000004A8(unit), 0);
    if (f_DllField_00000310(state, 0x10, 0) || f_DllField_00000310(state, 0x20, 0) || f_DllField_00000E08(first) || f_DllField_00000E08(second) || f_DllField_00000740(member)) {
        return 1;
    }
    return 0;
}

//! DllField:0x00071260 f_DllField_00071260
extern "C" void f_DllField_00071260(Unk_ClosePage* page) {
    if (page->unk_20 != 0) {
        page->unk_20->vf14(page->unk_1C);
        void* memory = page->unk_20->unk_10;
        delete page->unk_20;
        if (memory != 0) {
            f_DllField_00003D48(f_DllField_00003D40(), memory);
        }
        page->unk_20 = 0;
        page->unk_C = 0;
    }
    delete page->unk_14;
}

//! DllField:0x000CD06C f_DllField_000CD06C set=fpreg
extern "C" u32 f_DllField_000CD06C(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x3E:
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    case 0x3F:
        page->unk_B0 |= 0x1000;
        ShowRows(page, false);
        page->unk_A0 = 0;
        return 1;
    }
    return 0x12;
}

//! DllField:0x000D9890 f_DllField_000D9890
extern "C" u32 f_DllField_000D9890(u32 a0, u32 a1, u32 kind) {
    s32 index = f_DllField_0008D428(a0, a1);
    if (index == -1) {
        f_DllField_00000330(0, 0, 0);
        index = 0;
    }
    switch (kind) {
    case 0:
        return data_DllField_000F1E24[index].unk_8;
    case 1:
        return data_DllField_000F1E24[index].unk_A;
    case 2:
        return data_DllField_000F1E24[index].unk_C;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

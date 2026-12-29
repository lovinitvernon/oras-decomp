#include "types.h"

// Parts of the title page switched on and off, one step for all
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 unk_B7;

    void SetVisible(bool visible) { unk_B7 = (unk_B7 & 0xFE) | visible; }
};

class Unk_BoardPart {
public:
    virtual ~Unk_BoardPart();
};

struct Unk_Board {
    Unk_Pane* GetPane(u32 id);

    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x10];
    Unk_BoardPart* unk_3C;
};

struct Unk_TitlePage {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x24];
    void* unk_C0;
    u8 pad_C4[0x2C];
    u16 unk_F0;
    u8 pad_F2[0xDA];
    u32 unk_1CC;
};

extern "C" {
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00003A00(void* a0, u32 a1, u32 a2);
void f_DllField_000008A0(void* a0, u32 a1, u32 a2);
}

inline Unk_Pane* Unk_Board::GetPane(u32 id) { return f_DllField_00001300(unk_28, id); }

static void StartPart(void* parts, u32 part) {
    f_DllField_00003A00(parts, part, 1);
}
static void StopPart(void* parts, u32 part) {
    f_DllField_000008A0(parts, part, 1);
}

static void ShowPart4(Unk_TitlePage* page, u32 on) {
    if (on == 1) {
        StartPart(page->unk_C0, 4);
        f_DllField_0007412C(page, 0, 0x3B, 1);
        return;
    }
    StopPart(page->unk_C0, 4);
    f_DllField_0007412C(page, 0, 0x3B, 0);
}

static void ShowPart5(Unk_TitlePage* page, u32 on) {
    if (on == 1 && page->unk_F0 != 0x86) {
        StartPart(page->unk_C0, 5);
        f_DllField_0007412C(page, 0, 0x19, 1);
        return;
    }
    StopPart(page->unk_C0, 5);
    f_DllField_0007412C(page, 0, 0x19, 0);
}

static void ShowPart6(Unk_TitlePage* page, u32 on) {
    if (on == 1) {
        StartPart(page->unk_C0, 6);
        f_DllField_0007412C(page, 0, 0x41, 1);
        return;
    }
    StopPart(page->unk_C0, 6);
    f_DllField_0007412C(page, 0, 0x41, 0);
}

//! DllField:0x000AFC18 f_DllField_000AFC18
extern "C" bool f_DllField_000AFC18(Unk_TitlePage* page, u32 on) {
    ShowPart4(page, on);
    return true;
}

//! DllField:0x000AFD64 f_DllField_000AFD64
extern "C" bool f_DllField_000AFD64(Unk_TitlePage* page, u32 on) {
    ShowPart6(page, on);
    return true;
}

//! DllField:0x000AFDC8 f_DllField_000AFDC8
extern "C" bool f_DllField_000AFDC8(Unk_TitlePage* page, u32 on) {
    ShowPart5(page, on);
    return true;
}

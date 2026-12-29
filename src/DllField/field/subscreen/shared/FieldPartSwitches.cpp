#include "types.h"

// Parts that are started and stopped together. Names are guesses.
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

extern const u32 data_DllField_000FB644[];
extern const u32 data_DllField_000FB66C[];

struct Unk_SoundMode {
    u8 pad_0[0xBA];
    u8 unk_BA;
};

struct Unk_SoundRow {
    u8 pad_0[0x6300];
    Unk_SoundMode unk_6300;
};

struct Unk_SoundPage {
    u8 pad_0[0x24];
    Unk_SoundRow* unk_24;
    u8 pad_28[0x14];
    void* unk_3C;
    u8 pad_40[0xBD];
    u8 unk_FD;
    u8 pad_FE;
    bool unk_FF;
    u8 pad_100[0xC];
    void* unk_10C;
};

static void SwitchPart(void* parts, u32 part, bool on, bool keep) {
    if (on) {
        f_DllField_00003A00(parts, part, keep);
    } else {
        f_DllField_000008A0(parts, part, keep);
    }
}

static void HidePart(void* parts, u32 part, bool off) {
    if (off) {
        f_DllField_000008A0(parts, part, true);
    } else {
        f_DllField_00003A00(parts, part, true);
    }
}

static void HidePageParts10(Unk_TitlePage* page, bool off) {
    for (u32 i = 0; i < 10; ++i) {
        HidePart(page->unk_C0, data_DllField_000FB644[i], off);
    }
}
static void HidePageParts12(Unk_TitlePage* page, bool off) {
    for (u32 i = 0; i < 12; ++i) {
        u32 part = data_DllField_000FB66C[i];
        HidePart(page->unk_C0, part, off);
    }
}

//! DllField:0x0006E9B8 f_DllField_0006E9B8 set=fpreg
extern "C" void f_DllField_0006E9B8(Unk_TitlePage* page, bool off, bool all) {
    HidePageParts10(page, off);
    if (all) {
        HidePageParts12(page, off);
    }
}

//! DllField:0x00073F7C f_DllField_00073F7C set=fpreg
extern "C" void f_DllField_00073F7C(Unk_SoundPage* page, bool first, bool second) {
    SwitchPart(page->unk_3C, 0, first, false);
    SwitchPart(page->unk_3C, 1, second, false);
}

#include "types.h"

// Steps of the pages and modes of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Listener {
public:
    virtual void vf0();
    virtual void Tell(void* a1, u32 a2);
};

struct Unk_ListenerHolder {
    u8 pad_0[0x24];
    Unk_Listener* unk_24;
};

struct Unk_Place4 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Sender {
    u8 pad_0[0x518];
    Unk_Place4 unk_518;
    u8 pad_528[0x60];
    void* unk_588;
    u8 pad_58C[0x40];
    Unk_ListenerHolder* unk_5CC;
    u8 pad_5D0[4];
    bool unk_5D4;
    bool unk_5D5;
};

struct Unk_MenuPage {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x14];
    void* unk_38;
};

class Unk_Part {
public:
    virtual ~Unk_Part();
};

struct Unk_PartOwner {
    u8 pad_0[0xC4];
    Unk_Part* unk_C4;
    u8 pad_C8[8];
    void* unk_D0;
};

struct Unk_SoundPage {
    u8 pad_0[0x70];
    void* unk_70;
    u8 pad_74[0x50];
    u32 unk_C4;
    u8 pad_C8[5];
    u8 unk_CD;
};

struct Unk_StepWindow {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_StepMode {
    u8 pad_0[0x48];
    Unk_StepWindow* unk_48;
    u8 pad_4C[0x51];
    bool unk_9D;
    u8 pad_9E[2];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;

    void Restart() { unk_A0 = 0; }
    void SetStep(u32 step) { unk_B4 |= step; }
};

struct Unk_ShowMode {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x8E];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x11];
    u8 unk_13E;
    u8 unk_13F;
};

struct Unk_DrawSource {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DrawTarget {
    u32 unk_0;
    void** unk_4;
};

struct Unk_DrawSize {
    u8 pad_0[0x10];
    u32 unk_10;
};

extern "C" {
void* f_DllField_000005E8(void* a0, const Unk_Place4* a1);
bool f_DllField_000C6270(Unk_Sender* a0);
bool f_DllField_0000D8EC(void* a0);
bool f_DllField_00000888();
void f_DllField_00005060(void* a0, const Unk_Place4* a1);
u32 f_DllField_000007E8(Unk_MenuPage* a0);
void f_DllField_00012014(void* a0);
bool f_DllField_00070880(Unk_MenuPage* a0);
void* f_DllField_00000238(void* a0);
void f_DllField_00000240(void* a0);
void f_DllField_000056A8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_0006CF10(Unk_StepWindow* a0, bool a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A44C(Unk_StepMode* a0);
Unk_Place4 f_DllField_000E8CFC(void* a0);
void f_DllField_000B1B34(void* a0, Unk_Place4* a1);
}

static inline void StopSound(Unk_ShowMode* mode, u32 id) {
    if (f_DllField_000016F0(mode->unk_98, id)) {
        f_DllField_00003990(mode->unk_98, id);
    }
}

//! DllField:0x000B1B78 f_DllField_000B1B78
extern "C" bool f_DllField_000B1B78(Unk_Sender* sender) {
    if (f_DllField_000C6270(sender)) {
        return true;
    }
    if (sender->unk_5CC != 0 && f_DllField_0000D8EC(sender->unk_5CC)) {
        return true;
    }
    return false;
}

//! DllField:0x000B1BB4 f_DllField_000B1BB4
extern "C" void f_DllField_000B1BB4(Unk_Sender* sender, const Unk_Place4* place) {
    if (!sender->unk_5D5 && !sender->unk_5D4 && f_DllField_000005E8(sender->unk_588, place) != 0) {
        sender->unk_5D5 = true;
        sender->unk_518 = *place;
        f_DllField_00005060(sender->unk_588, place);
    }
}

//! DllField:0x000B1C18 f_DllField_000B1C18
extern "C" void f_DllField_000B1C18(Unk_Sender* sender, const Unk_Place4* place) {
    if (!sender->unk_5D5 && !sender->unk_5D4 && f_DllField_000005E8(sender->unk_588, place) != 0 && !f_DllField_00000888()) {
        sender->unk_5D4 = true;
        sender->unk_518 = *place;
        f_DllField_00005060(sender->unk_588, place);
    }
}

//! DllField:0x000B8EAC f_DllField_000B8EAC
extern "C" u32 f_DllField_000B8EAC(Unk_MenuPage* page) {
    if (f_DllField_000007E8(page) != 0 && page->unk_20 != 0) {
        if (page->unk_38 != 0) {
            f_DllField_00012014(page->unk_38);
        }
    }
    if (!f_DllField_00070880(page)) {
        return 0x46;
    }
    return 0;
}

//! DllField:0x000C6188 f_DllField_000C6188
extern "C" void f_DllField_000C6188(Unk_PartOwner* owner) {
    if (owner->unk_D0 != 0) {
        f_DllField_00000240(f_DllField_00000238(owner->unk_D0));
        owner->unk_D0 = 0;
    }
    if (owner->unk_C4 != 0) {
        delete owner->unk_C4;
        owner->unk_C4 = 0;
    }
}

//! DllField:0x000C61CC f_DllField_000C61CC
extern "C" void f_DllField_000C61CC(Unk_DrawTarget* target, const Unk_DrawSource* source, const u32* a2, const Unk_DrawSize* size, u32 a4) {
    f_DllField_000056A8(*target->unk_4, *a2, size->unk_10, source->unk_8, source->unk_C, 0, a4);
}

//! DllField:0x000CCF5C f_DllField_000CCF5C
extern "C" u32 f_DllField_000CCF5C(Unk_SoundPage* page) {
    if (!f_DllField_00001260(page->unk_70, page->unk_C4)) {
        return 0x33;
    }
    f_DllField_00003990(page->unk_70, page->unk_C4);
    page->unk_C4 = 0xD;
    return page->unk_CD;
}

//! DllField:0x000CF0C8 f_DllField_000CF0C8
extern "C" u32 f_DllField_000CF0C8(Unk_StepMode* mode) {
    f_DllField_0006CF10(mode->unk_48, true);
    switch (f_DllField_0006B910(mode->unk_48->unk_E0)) {
    case 0x53:
        f_DllField_0006C7D0(mode->unk_48->unk_E0, 0);
        return 0xB;
    case 0x54:
        f_DllField_0006A44C(mode);
        return 1;
    case 0x57:
        mode->unk_B0 |= 0x4000000;
        return 0x38;
    default:
        return 0x16;
    }
}

//! DllField:0x000CF320 f_DllField_000CF320
extern "C" u32 f_DllField_000CF320(Unk_StepMode* mode) {
    f_DllField_0006CF10(mode->unk_48, true);
    switch (f_DllField_0006B910(mode->unk_48->unk_E0)) {
    case 0x4B:
        f_DllField_0006C7D0(mode->unk_48->unk_E0, 0);
        return 0xB;
    case 0x4C:
        f_DllField_0006A44C(mode);
        return 1;
    case 0x4F:
        mode->unk_B0 |= 0x400000;
        return 0x38;
    default:
        return 0x13;
    }
}

//! DllField:0x000D0924 f_DllField_000D0924
extern "C" u32 f_DllField_000D0924(Unk_StepMode* mode) {
    f_DllField_0006CF10(mode->unk_48, true);
    if (mode->unk_9D && f_DllField_0006B910(mode->unk_48->unk_E0) == 0x68) {
        mode->SetStep(0x80000);
        mode->Restart();
        return 1;
    }
    return 0x26;
}

//! DllField:0x000D0988 f_DllField_000D0988
extern "C" u32 f_DllField_000D0988(Unk_StepMode* mode) {
    f_DllField_0006CF10(mode->unk_48, true);
    if (f_DllField_0006B910(mode->unk_48->unk_E0) != 0x67) {
        return 0x25;
    }
    f_DllField_0006A44C(mode);
    Unk_Place4 place = f_DllField_000E8CFC(mode->unk_48->unk_E0);
    f_DllField_000B1B34(mode->unk_48, &place);
    return 1;
}

//! DllField:0x000D304C f_DllField_000D304C
extern "C" bool f_DllField_000D304C(Unk_ShowMode* mode) {
    StopSound(mode, 7);
    mode->unk_13E = 0;
    mode->unk_13F = 0;
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D3BA4 f_DllField_000D3BA4
extern "C" bool f_DllField_000D3BA4(Unk_ShowMode* mode) {
    StopSound(mode, 0xB);
    mode->unk_12C = 0;
    mode->unk_12A = 0;
    return true;
}

//! DllField:0x000D3FD8 f_DllField_000D3FD8
extern "C" bool f_DllField_000D3FD8(Unk_ShowMode* mode) {
    StopSound(mode, 1);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4514 f_DllField_000D4514
extern "C" bool f_DllField_000D4514(Unk_ShowMode* mode) {
    StopSound(mode, 6);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4628 f_DllField_000D4628
extern "C" bool f_DllField_000D4628(Unk_ShowMode* mode) {
    StopSound(mode, 0);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4724 f_DllField_000D4724
extern "C" bool f_DllField_000D4724(Unk_ShowMode* mode) {
    StopSound(mode, 8);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4CA4 f_DllField_000D4CA4
extern "C" bool f_DllField_000D4CA4(Unk_ShowMode* mode) {
    StopSound(mode, 5);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4CEC f_DllField_000D4CEC
extern "C" bool f_DllField_000D4CEC(Unk_ShowMode* mode) {
    StopSound(mode, 4);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4E00 f_DllField_000D4E00
extern "C" bool f_DllField_000D4E00(Unk_ShowMode* mode) {
    StopSound(mode, 9);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4E48 f_DllField_000D4E48
extern "C" bool f_DllField_000D4E48(Unk_ShowMode* mode) {
    StopSound(mode, 3);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4E90 f_DllField_000D4E90
extern "C" bool f_DllField_000D4E90(Unk_ShowMode* mode) {
    StopSound(mode, 2);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

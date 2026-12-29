#include "types.h"

// Closing steps and small card parts of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Event;
class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class Unk_Caller {
public:
    virtual void vf00(u32 a1);
};

struct Unk_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_FadeKind {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_Fader {
    u8 pad_0[0x1C];
    Unk_FadeKind unk_1C;
};

struct Unk_Closing {
    u8 pad_0[0x24];
    u32 unk_24[8];
    Unk_Freed* unk_44;
    Unk_Freed* unk_48;
    u8 pad_4C[0x10];
    Unk_Freed* unk_5C;
    Unk_Screen* unk_60;
    Unk_Screen* unk_64;
};

struct Unk_Screens {
    u8 pad_0[0x164];
    void* unk_164;
    u8 pad_168[0x38];
    Unk_Screen* unk_1A0;
    u8 pad_1A4[0x4];
    Unk_Screen* unk_1A8[4];
};

struct Unk_Team14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Team8 {
    u8 pad_0[0x8];
    Unk_Team14* unk_8;
};

struct Unk_Answer {
    u8 pad_0[0x4];
    Unk_Caller* unk_4;
    u8 pad_8[0x8];
    Unk_Team8* unk_10;
    u8 pad_14[0x28];
    void* unk_3C;
    u32 unk_40;
    u8 pad_44[0x1C];
    bool unk_60;
};

struct Unk_TitleCard {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x68];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x4F];
    u32 unk_17C;
    u32 unk_180[5];
    void* unk_194;
    u8 pad_198[0x30];
    u32 unk_1C8;
};

struct Unk_Doll {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x38C6];
    bool unk_38EA;
    u8 pad_38EB[0x35];
    u32 unk_3920;
};

struct Unk_DollList {
    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Doll* unk_84[3];
};

struct Unk_DollPage {
    u8 pad_0[0x4];
    Unk_DollList* unk_4;
};

struct Unk_DollOwner {
    u8 pad_0[0x24];
    Unk_DollPage* unk_24;
};

struct Unk_Field {
    u8 pad_0[0xB7C];
    void* unk_B7C;
};

struct Unk_Base100 {
    u8 pad_0[0x100];
    Unk_Field* unk_100;
};

struct Unk_Own {
    Unk_Base100* unk_0;
};

struct Unk_Sounder {
    u8 pad_0[0x1B8];
    Unk_Own* unk_1B8;
    u8 pad_1BC[0x3C];
    u8 unk_1F8;
    u8 pad_1F9[0x3];
    u32 unk_1FC;
    u8 pad_200[0x8];
    u32 unk_208;
    u8 pad_20C[0xD9];
    u8 unk_2E5;
    s8 unk_2E6;
};

extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
bool f_DllField_00000268(void* a0);
void f_DllField_00000270(u32* a0);
void* f_DllField_00078764(Unk_Screens* a0, u32 a1);
void f_DllField_00078E9C(void* a0);
void f_DllField_00004B48(u32 a0);
u32 f_DllField_00001308(void* a0);
void* f_DllField_000004A8(void* a0);
void* f_DllField_00002268(void* a0, u32 a1);
bool f_DllField_00004E98(void* a0);
u32 f_DllField_00004EA0(void* a0);
void f_DllField_00091CE4(Unk_Fader* a0, u32 a1);
void f_DllField_00074630(Unk_TitleCard* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00000370(void* a0, u32 a1);
bool f_DllField_000840DC(void* a0, s32 a1, u32 a2);
void f_DllField_0008BEA4(void* a0, s32 a1, u32 a2);
s32 f_DllField_0008BF88(void* a0, u32 a1, u32 a2, s32 a3);
}

static void Close18(Unk_Screen*& screen) {
    if (screen != 0) {
        screen->vf18();
        screen = 0;
    }
}

static void Drop(Unk_Freed*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

static void SetKind(Unk_FadeKind* fade, u32 kind) {
    fade->unk_2 = 5;
    fade->unk_1 = kind;
}

static void StopPart(Unk_TitleCard* card, u32 id) {
    if (f_DllField_000016F0(card->unk_98, id)) {
        f_DllField_00003990(card->unk_98, id);
    }
}

static Unk_Doll* DollAt(Unk_DollList* list, u8 id) {
    if (id < 3 && (!list->unk_78 || list->unk_79 == id)) {
        return list->unk_84[id];
    }
    return 0;
}

//! DllField:0x00006A50 f_DllField_00006A50
extern "C" bool f_DllField_00006A50(Unk_Closing* closing) {
    if (!f_DllField_00000268(closing->unk_64)) {
        return false;
    }
    Close18(closing->unk_64);
    Close18(closing->unk_60);
    Drop(closing->unk_5C);
    Drop(closing->unk_48);
    Drop(closing->unk_44);
    f_DllField_00000270(closing->unk_24);
    return true;
}

//! DllField:0x0000D85C f_DllField_0000D85C
extern "C" void f_DllField_0000D85C(Unk_DollOwner* owner) {
    Unk_DollPage* page = owner->unk_24;
    if (page != 0 && page->unk_4 != 0) {
        Unk_DollList* list = page->unk_4;
        for (u32 i = 0; i < 3; ++i) {
            Unk_Doll* doll = DollAt(list, i);
            if (doll != 0 && doll->unk_20 != 0 && doll->unk_38EA && doll->unk_3920 > 4) {
                f_DllField_00000370(doll->unk_20, 0);
            }
        }
    }
}

//! DllField:0x00016854 f_DllField_00016854
extern "C" void f_DllField_00016854(Unk_Fader* fader, u32 kind) {
    SetKind(&fader->unk_1C, kind);
    fader->unk_1C.unk_3 = 0;
    if (kind <= 1) {
        for (u32 i = 0xD; i <= 0xF; ++i) {
            f_DllField_00091CE4(fader, i);
        }
    } else if (kind == 2) {
        for (u32 i = 7; i <= 9; ++i) {
            f_DllField_00091CE4(fader, i);
        }
    } else if (kind >= 3) {
        for (u32 i = 0xA; i <= 0xC; ++i) {
            f_DllField_00091CE4(fader, i);
        }
    }
}

//! DllField:0x00087EE0 f_DllField_00087EE0
extern "C" void f_DllField_00087EE0(Unk_Sounder* sounder, s32 id) {
    if (sounder->unk_1B8 != 0 && sounder->unk_1F8 != 2) {
        void* sounds = sounder->unk_1B8->unk_0->unk_100->unk_B7C;
        if (sounds != 0 && (id < 0 || !f_DllField_000840DC(sounds, sounder->unk_2E6, sounder->unk_1FC))) {
            sounder->unk_2E5 = id;
            if (sounder->unk_2E6 >= 0) {
                f_DllField_0008BEA4(sounds, sounder->unk_2E6, sounder->unk_1FC);
                sounder->unk_2E6 = -1;
            }
            if (id >= 0) {
                sounder->unk_2E6 = f_DllField_0008BF88(sounds, sounder->unk_1FC, sounder->unk_208, id);
            }
        }
    }
}

//! DllField:0x0009CFC0 f_DllField_0009CFC0 set=fpreg
extern "C" void* f_DllField_0009CFC0(Unk_Screens* screens) {
    for (s32 i = 0; i < 4; ++i) {
        if (screens->unk_1A8[i] != 0) {
            screens->unk_1A8[i]->vf10();
        }
    }
    if (screens->unk_1A0 != 0) {
        screens->unk_1A0->vf10();
    }
    void* made = f_DllField_00078764(screens, 1);
    f_DllField_00078E9C(screens->unk_164);
    for (s32 i = 0; i < 4; ++i) {
        if (screens->unk_1A8[i] != 0) {
            screens->unk_1A8[i]->vf14();
        }
    }
    if (screens->unk_1A0 != 0) {
        screens->unk_1A0->vf14();
    }
    f_DllField_00004B48(1);
    return made;
}

//! DllField:0x000AB5AC f_DllField_000AB5AC
extern "C" u32 f_DllField_000AB5AC(Unk_Answer* answer) {
    answer->unk_60 = false;
    switch (f_DllField_00001308(answer->unk_3C)) {
    case 0:
        answer->unk_40 = 3;
    default:
        if (f_DllField_00004E98(f_DllField_00002268(f_DllField_000004A8(answer->unk_10->unk_8->unk_14), 0))) {
            answer->unk_60 = true;
        }
        return 0;
    case 1:
        return 1;
    case 3:
        if (f_DllField_00004EA0(answer->unk_3C) == 2) {
            answer->unk_4->vf00(0x12);
        } else {
            answer->unk_40 = f_DllField_00004EA0(answer->unk_3C);
        }
    case 2:
        return 1;
    }
}

//! DllField:0x000D3674 f_DllField_000D3674
extern "C" u32 f_DllField_000D3674(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_00074630(card, 0, 6, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 6)) {
            StopPart(card, 6);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

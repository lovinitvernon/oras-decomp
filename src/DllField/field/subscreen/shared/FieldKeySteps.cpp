#include "types.h"

// Pages that wait for a key, and the steps that open their panes. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named {
public:
    virtual Unk_Text16 vf00();
};

class Unk_Sight18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18();
};

struct Unk_InfoMap {
    u8* unk_0;
    u8 pad_4[0x190];
    Unk_Sight18* unk_194;
    Unk_Sight18* unk_198;
    Unk_Named* unk_19C;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_Mode {
    u8 pad_0[8];
    u32 unk_8;
};

struct Unk_CardOwner {
    void* unk_0;
};

struct Unk_CardRow {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_TitleCard {
    u8 pad_0[4];
    Unk_CardOwner* unk_4;
    u8 pad_8[0x90];
    void* unk_98;
    u8 pad_9C[0x8E];
    u16 unk_12A;
    u8 unk_12C;
};

struct Unk_CardPart {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_KeyPage {
    u8 pad_0[0x1C];
    Unk_InfoBase* unk_1C;
    u8 pad_20[0x28];
    Unk_Sight* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    bool unk_9D;
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
    u8 pad_CD[0x33];
    Unk_Mode* unk_100;
};

extern const u32 data_DllField_000FAB48[];
extern const Unk_CardRow data_DllField_000FADFC[];
extern const u8 data_DllField_000F9E38[];

extern "C" {
bool f_DllField_0006C9AC(Unk_KeyPage* a0);
void f_DllField_0006BF44(Unk_KeyPage* a0, u32 a1);
bool f_DllField_0006B96C(void* a0);
void* f_DllField_000005C8(void* a0);
bool f_DllField_00000768(void* a0, const Unk_Text16& a1);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0007092C(void* a0);
void f_DllField_000B31C4(void* a0);
bool f_DllField_00003AF8(u8* a0);
void f_DllField_000743A0(Unk_TitleCard* a0, const Unk_CardRow* a1, u32 a2);
Unk_CardPart* f_DllField_00074310(Unk_TitleCard* a0, u32 a1, u32 a2);
void f_DllField_00001270(void* a0, u32 a1, u32 a2);
void f_DllField_000742A8(Unk_TitleCard* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00073794(Unk_TitleCard* a0, const u8* a1, u32 a2);
void f_DllField_000741C4(Unk_TitleCard* a0, const u8* a1, void** a2, u32 a3, u32 a4);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_000699C4(Unk_TitleCard* a0, u32 a1);
void f_DllField_00074630(Unk_TitleCard* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_000698DC(Unk_TitleCard* a0);
void f_DllField_000697F0(Unk_TitleCard* a0, u32 a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_0006D1EC(Unk_KeyPage* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_000B2F74(void* a0);
void f_DllField_0006C890(void* a0, u32 a1);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A44C(Unk_KeyPage* a0);
void f_DllField_0006A9EC(Unk_KeyPage* a0);
void f_DllField_0006C308(Unk_KeyPage* a0);
void f_DllField_0006A908(void* a0);
void f_DllField_0006C3EC(void* a0);
bool f_DllField_000007E8();
bool f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
bool f_DllField_000016F0(void* a0, u32 a1);
}

static void ClearKeys(Unk_KeyPage* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}

static void SetRows(Unk_KeyPage* page, u32 step, bool shown) {
    page->unk_A0 = step;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

static void ShowRows(Unk_KeyPage* page, bool shown) {
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

static void StopPart(Unk_TitleCard* card, u32 id) {
    if (f_DllField_000016F0(card->unk_98, id)) {
        f_DllField_00003990(card->unk_98, id);
    }
}

static void SetStep(Unk_Mode* mode, u32 step) {
    mode->unk_8 = step;
}

static void SetFrame(Unk_TitleCard* card, Unk_CardPart* part) {
    if (part == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    f_DllField_00001270(card->unk_4->unk_0, part->unk_10, 0x10000);
}

//! DllField:0x000CF004 f_DllField_000CF004
extern "C" u32 f_DllField_000CF004(Unk_KeyPage* page) {
    if (f_DllField_0006C9AC(page)) {
        ClearKeys(page);
        return page->unk_CC;
    }
    f_DllField_0006BF44(page, 0);
    if (!f_DllField_0006B96C(page->unk_48->unk_E0)) {
        if (!f_DllField_000007E8()) {
            f_DllField_0006C3EC(page->unk_48->unk_E0);
            return 0x10;
        }
        f_DllField_0006A908(page->unk_48->unk_E0);
    }
    if (page->unk_9D) {
        switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
        case 0x47:
            f_DllField_0006C3EC(page->unk_48->unk_E0);
            return 0x10;
        case 0x46:
            f_DllField_0006C308(page);
            return 1;
        }
    }
    return 0x11;
}

//! DllField:0x000CF6EC f_DllField_000CF6EC set=fpreg
extern "C" u32 f_DllField_000CF6EC(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    if (f_DllField_0006B910(page->unk_48->unk_E0) != 0x59) {
        return 0x20;
    }
    Unk_InfoHold* hold = page->unk_1C->unk_60;
    Unk_Named* named = hold->unk_1C->unk_19C;
    void* store = f_DllField_000005C8(hold->unk_38);
    if (f_DllField_00000768(store, named->vf00())) {
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    }
    page->unk_B0 |= 0x20000000;
    SetRows(page, 0, false);
    return 1;
}

//! DllField:0x000CFA34 f_DllField_000CFA34
extern "C" u32 f_DllField_000CFA34(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    u32 key = f_DllField_0006B910(page->unk_48->unk_E0);
    if (key != 0) {
        switch (key) {
        case 0x57:
            SetStep(page->unk_100, 0x1A);
            page->unk_B0 |= 0x4000000;
            return 0x38;
        case 0x53:
            f_DllField_00070A74(page->unk_48->unk_E0, 0);
            return 5;
        case 0x58:
            f_DllField_0007092C(page->unk_48->unk_E0);
            return 0x18;
        case 0x54:
            f_DllField_0006A9EC(page);
            return 1;
        }
    }
    return 9;
}

//! DllField:0x000CFCE4 f_DllField_000CFCE4
extern "C" u32 f_DllField_000CFCE4(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    u32 key = f_DllField_0006B910(page->unk_48->unk_E0);
    if (key != 0) {
        switch (key) {
        case 0x4F:
            SetStep(page->unk_100, 0x16);
            page->unk_B0 |= 0x400000;
            return 0x38;
        case 0x4B:
            f_DllField_00070A74(page->unk_48->unk_E0, 1);
            return 5;
        case 0x4C:
            f_DllField_0006A9EC(page);
            return 1;
        case 0x4D:
            f_DllField_000B31C4(page->unk_48->unk_E0);
            return 0x15;
        }
    }
    return 8;
}

//! DllField:0x000D0350 f_DllField_000D0350 set=fpreg
extern "C" u32 f_DllField_000D0350(Unk_KeyPage* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x62:
        f_DllField_000B2F74(page->unk_48->unk_E0);
        ShowRows(page, false);
        return 0x25;
    case 0x63:
        page->unk_B4 |= 0x20000;
        return 1;
    case 0x64:
        f_DllField_0006C890(page->unk_48->unk_E0, 1);
        return 2;
    case 0x65:
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    case 0x66:
        f_DllField_0006A44C(page);
        f_DllField_00000810(1);
        break;
    default:
        return 0x22;
    }
    return 1;
}

//! DllField:0x000D0444 f_DllField_000D0444
extern "C" u32 f_DllField_000D0444(Unk_KeyPage* page) {
    Unk_InfoMap* map = page->unk_1C->unk_60->unk_1C;
    if (f_DllField_0006C9AC(page)) {
        ClearKeys(page);
        return page->unk_CC;
    }
    f_DllField_0006BF44(page, 0);
    if (!f_DllField_0006B96C(page->unk_48->unk_E0)) {
        f_DllField_0006C3EC(page->unk_48->unk_E0);
    }
    f_DllField_0006CF10(page->unk_48, 0);
    if (page->unk_9D) {
        if (f_DllField_0006B910(page->unk_48->unk_E0) == 0x46) {
            if (f_DllField_00003AF8(map->unk_0 + 0x14F68)) {
                f_DllField_0006C308(page);
                return 1;
            }
            if (f_DllField_00000600(page->unk_1C->unk_60->unk_24)) {
                return 0xF;
            }
            f_DllField_0006A908(page->unk_48->unk_E0);
            return 0x11;
        }
    }
    return 0x10;
}

//! DllField:0x000D4020 f_DllField_000D4020
extern "C" u32 f_DllField_000D4020(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 5, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 5)) {
            StopPart(card, 5);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

//! DllField:0x000D42C8 f_DllField_000D42C8 set=fpreg
extern "C" void f_DllField_000D42C8(Unk_TitleCard* card) {
    f_DllField_000743A0(card, data_DllField_000FADFC, 2);
    for (u32 i = 0; i < 2; ++i) {
        SetFrame(card, f_DllField_00074310(card, data_DllField_000FADFC[i].unk_0, data_DllField_000FADFC[i].unk_4));
        if (i != 0) {
            f_DllField_000742A8(card, data_DllField_000FADFC[i].unk_0, data_DllField_000FADFC[i].unk_4, 0x1A, 0);
        }
    }
    void** place = &card->unk_98;
    u32 index = f_DllField_00073794(card, data_DllField_000F9E38, 1);
    f_DllField_000741C4(card, data_DllField_000F9E38, place, index, 1);
    f_DllField_00001280(card->unk_98, 0);
}

//! DllField:0x000D455C f_DllField_000D455C
extern "C" u32 f_DllField_000D455C(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 4, 1);
        f_DllField_000697F0(card, f_DllField_000698DC(card));
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 4)) {
            StopPart(card, 4);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

//! DllField:0x000D4670 f_DllField_000D4670
extern "C" u32 f_DllField_000D4670(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 9, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 9)) {
            StopPart(card, 9);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

//! DllField:0x000D47CC f_DllField_000D47CC
extern "C" u32 f_DllField_000D47CC(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 3, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 3)) {
            StopPart(card, 3);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

//! DllField:0x000D48D0 f_DllField_000D48D0
extern "C" u32 f_DllField_000D48D0(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 2, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 2)) {
            StopPart(card, 2);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}

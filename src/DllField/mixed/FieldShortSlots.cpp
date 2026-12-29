#include "types.h"

// Short functions of the map code that change the state of a slot, a node or a page.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Deleted {
public:
    virtual ~Unk_Deleted();
};

class Unk_Marked {
public:
    virtual ~Unk_Marked();
    u8 pad_4[0x1B];
    bool unk_1F;
};

struct Unk_WeatherOwner {
    u8 pad_0[0x80];
    Unk_Marked* unk_80;
    Unk_Deleted* unk_84[3];
};

struct Unk_SlotState {
    u8 unk_0;
    u8 pad_1[3];
    void* unk_4;
    u32 unk_8;
    Unk_Deleted* unk_C;
    u8 pad_10[0xA90];
    u32 unk_AA0;
    u32 unk_AA4;
    u8 pad_AA8[0x54];
    void* unk_AFC;
};

struct Unk_Big {
    u8 unk_0[0x44];
};

struct Unk_BigRows {
    u8 pad_0[0xB4];
    Unk_Big unk_B4[4];
    u16 unk_1C4;
};

struct Unk_NodeOwner {
    u8 pad_0[8];
    u8* unk_8;
    u32 unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[7];
    u32 unk_2C;
};

struct Unk_DoorState {
    u8 pad_0[0x25];
    u8 unk_25;
    u8 unk_26;
    u8 pad_27;
    u16 unk_28;
    u16 unk_2A;
    u8 pad_2C[0x668];
    bool unk_694;
};

struct Unk_FileHolder {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_FileOwner {
    u8 pad_0[8];
    Unk_FileHolder* unk_8;
};

struct Unk_FilePage {
    u8 pad_0[0x10];
    Unk_FileOwner* unk_10;
    u8 pad_14[0x14];
    void* unk_28;
    u8 pad_2C[0x20];
    u32 unk_4C[0x1D];
    void* unk_C0;
    u8 pad_C4[0x34];
    void* unk_F8;
    u8 pad_FC[8];
    void* unk_104;
    u8 pad_108[8];
    void* unk_110;
};

class Unk_Choice {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual u32 vf20();
};

extern const u8 data_DllField_0000006C[];
extern const u8 data_DllField_000000F4[];
extern const u8 data_DllField_000000B0[];
extern const u8 data_DllField_00000138[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00004798(void* a0);
void f_DllField_00000248(void* a0);
void f_DllField_00000250(void* a0);
void f_DllField_00001AC8(void* a0, u32 a1);
void f_DllField_00004688(void* a0, void* a1);
f32 f_DllField_00001AE0(void* a0);
void f_DllField_00001AE8(void* a0, f32 a1);
u32 f_DllField_00090648(void* a0, u32 a1, u32 a2);
void f_DllField_0008DC1C(void* a0, u32 a1);
bool f_DllField_00001E80(void* a0);
bool f_DllField_00003B60(void* a0);
void* f_DllField_000004F0(void* a0);
u32 f_DllField_00001990(void* a0, u32* a1);
bool f_DllField_00000728(void* a0);
bool f_DllField_00003A50(void* a0);
Unk_Choice* f_DllField_00072F3C(void* a0, bool a1);
}

//! DllField:0x00092F88 f_DllField_00092F88 set=fpreg
extern "C" void f_DllField_00092F88(Unk_WeatherOwner* owner) {
    if (owner->unk_80 != 0) {
        owner->unk_80->unk_1F = true;
        if (owner->unk_80 != 0) {
            delete owner->unk_80;
            owner->unk_80 = 0;
        }
    }
    for (u32 i = 0; i < 3; i++) {
        if (owner->unk_84[i] != 0) {
            delete owner->unk_84[i];
            owner->unk_84[i] = 0;
        }
    }
    f_DllField_00004798(owner);
    f_DllField_00000248(owner);
    f_DllField_00000250(owner);
}

//! DllField:0x0009F720 f_DllField_0009F720
extern "C" bool f_DllField_0009F720(Unk_SlotState* slot) {
    if ((slot->unk_0 & 3) != 0) {
        f_DllField_00000330(0, 0, 0);
        return false;
    }
    f_DllField_00001AC8(slot->unk_4, 1);
    slot->unk_0 = 0x10;
    return true;
}

//! DllField:0x0009FB54 f_DllField_0009FB54
extern "C" void f_DllField_0009FB54(Unk_SlotState* slot) {
    if ((slot->unk_0 & 3) != 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    f_DllField_00001AC8(slot->unk_4, 0);
    f_DllField_00004688(slot->unk_AFC, slot->unk_4);
    slot->unk_4 = 0;
    if (slot->unk_C != 0) {
        delete slot->unk_C;
    }
    slot->unk_C = 0;
    slot->unk_0 = 1;
    slot->unk_AA4 = slot->unk_AA0;
}

//! DllField:0x000A0164 f_DllField_000A0164
extern "C" void f_DllField_000A0164(Unk_SlotState* slot) {
    if ((slot->unk_0 & 3) != 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    slot->unk_0 = 0x40;
    f_DllField_00001AC8(slot->unk_4, 0);
    f_DllField_00001AE8(slot->unk_4, f_DllField_00001AE0(slot->unk_4));
}

//! DllField:0x000A01DC f_DllField_000A01DC
extern "C" void f_DllField_000A01DC(Unk_SlotState* slot) {
    if ((slot->unk_0 & 3) != 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    slot->unk_0 = 8;
    f_DllField_00001AC8(slot->unk_4, 0);
    f_DllField_00001AE8(slot->unk_4, 0.0f);
}

//! DllField:0x000A0B34 f_DllField_000A0B34
extern "C" Unk_Big* f_DllField_000A0B34(Unk_BigRows* rows, u32 index) {
    if (index < rows->unk_1C4) {
        return &rows->unk_B4[index];
    }
    f_DllField_00000330(0, 0, 0);
    return rows->unk_B4;
}

//! DllField:0x000A61E0 f_DllField_000A61E0
extern "C" void f_DllField_000A61E0(Unk_NodeOwner* owner) {
    if ((owner->unk_24 == 4 || owner->unk_24 == 0xD || owner->unk_24 == 0xE || owner->unk_24 == 0xF) && owner->unk_2C == 0xFFFF) {
        owner->unk_2C = f_DllField_00090648(*reinterpret_cast<void**>(owner->unk_8 + 0x36C0), 8, owner->unk_C);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x000A6248 f_DllField_000A6248
extern "C" void f_DllField_000A6248(Unk_NodeOwner* owner) {
    if ((owner->unk_24 == 4 || owner->unk_24 == 0xD || owner->unk_24 == 0xE || owner->unk_24 == 0xF) && owner->unk_2C != 0xFFFF) {
        f_DllField_0008DC1C(*reinterpret_cast<void**>(owner->unk_8 + 0x36C0), owner->unk_2C);
        owner->unk_2C = 0xFFFF;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x000A6BC0 f_DllField_000A6BC0
extern "C" void f_DllField_000A6BC0(Unk_DoorState* door, u8 kind) {
    if (door->unk_25 != 0x14) {
        f_DllField_00000420(0, 0, 0);
    }
    door->unk_28 = 0xFFFF;
    door->unk_694 = true;
    door->unk_26 = 0x14;
    door->unk_25 = kind;
}

//! DllField:0x000A726C f_DllField_000A726C
extern "C" const u8* f_DllField_000A726C(u32 kind) {
    if (kind == 0x1006 || kind == 0x1014) {
        return data_DllField_0000006C;
    }
    if (kind == 0x100F) {
        return data_DllField_000000F4;
    }
    if (kind == 0x1007) {
        return data_DllField_000000B0;
    }
    if (kind == 0x1008) {
        return data_DllField_00000138;
    }
    f_DllField_00000330(0, 0, 0);
    return data_DllField_0000006C;
}

//! DllField:0x000A7FB8 f_DllField_000A7FB8
extern "C" bool f_DllField_000A7FB8(Unk_FilePage* page) {
    if (page->unk_F8 != 0 && f_DllField_00001E80(page->unk_F8)) {
        return false;
    }
    if (page->unk_104 != 0 && !f_DllField_00003B60(page->unk_104)) {
        return false;
    }
    return f_DllField_00001990(f_DllField_000004F0(page->unk_10->unk_8->unk_14), page->unk_4C) != 0;
}

//! DllField:0x000AEE64 f_DllField_000AEE64
extern "C" u32 f_DllField_000AEE64(Unk_FilePage* page) {
    if (page->unk_C0 != 0 && f_DllField_00000728(page->unk_C0)) {
        return 1;
    }
    if (f_DllField_00003A50(page->unk_110)) {
        return 0;
    }
    Unk_Choice* choice = f_DllField_00072F3C(page, true);
    if (choice != 0) {
        return choice->vf20();
    }
    return 0;
}

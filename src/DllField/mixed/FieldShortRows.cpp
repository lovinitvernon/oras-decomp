#include "types.h"

// Short functions of the map code that look something up in a table or a list.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Rows {
    u8 pad_0[0x13C];
    struct {
        u8 unk_0[0x20];
        u8 unk_20[0x1C];
        u16 unk_3C;
        u8 pad_3E[0x3A];
        u32 unk_78;
        u8 pad_7C[0x24];
        s32 unk_A0;
        u8 pad_A4[0x50];
    } unk_13C[6];
};

struct Unk_Listed {
    u32 unk_0;
    u8 pad_4[5];
    s8 unk_9;
    u8 pad_A[6];
    Unk_Listed* unk_10;
};

struct Unk_ListOwner {
    u8 pad_0[0x26C];
    Unk_Listed* unk_26C;
};

struct Unk_ModelSource {
    u32 unk_0;
    u8 pad_4[0x10];
    bool unk_14;
    u8 pad_15[7];
    u8 unk_1C;
};

struct Unk_ModelSlot {
    Unk_ModelSource* unk_0;
    u8 pad_4[0x9C];
};

struct Unk_ModelSlots {
    u8 pad_0[0x40];
    Unk_ModelSlot unk_40[33];
};

extern "C" void f_DllField_000009B8(void* a0, Unk_Vec* a1);

struct Unk_PlaceLink {
    void GetPlace(Unk_Vec* place) {
        if (unk_4 == 1) {
            f_DllField_000009B8(unk_8, place);
        }
    }

    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[3];
    void* unk_8;
};

struct Unk_PlaceSource {
    u8 pad_0[0x150];
    Unk_Vec unk_150;
    u8 pad_15C[0x7C];
    bool unk_1D8;
    u8 pad_1D9[0x1B];
    Unk_PlaceLink unk_1F4;
};

class Unk_Moving {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(u32 a1);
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
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual u8* vf7C();
};

struct Unk_MoveHolder {
    u8 pad_0[0x1F8];
    u8 unk_1F8;
    u8 pad_1F9[7];
    Unk_Moving* unk_200;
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

class Unk_Drawn {
public:
    virtual ~Unk_Drawn();
};

struct Unk_EffectOwner {
    u8 pad_0[0x128];
    f32 unk_128;
    u8 pad_12C[0x80];
    Unk_Drawn* unk_1AC;
    union { u8 unk_1B0; Unk_Drawn* unk_1B0p; };
    bool unk_1B4;
};

struct Unk_MoveRow {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_RailState {
    u16 unk_0;
    u8 pad_2[2];
    Unk_Vec unk_4;
    u8 pad_10[0x18];
};

struct Unk_RailWalk {
    void* unk_0;
    void* unk_4;
    Unk_RailState unk_8;
};

struct Unk_RailPlace {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_RailCopy {
    u8 pad_0[0x10];
    Unk_Vec unk_10;
    u8 pad_1C[0x1C];
};

struct Unk_PlaceRow {
    u16 unk_0[7];
    u16 unk_E[10];
};

struct Unk_RailInit2 {
    u16 unk_0;
    Unk_Vec unk_4;
    u32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
};

extern const u32 data_DllField_00142250[];
extern const Unk_MoveRow data_DllField_000F17DC[];
extern const Unk_PlaceRow data_DllField_000F1E24[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
bool f_DllField_0007C5E8(void* a0, u32 a1, u32 a2);
bool f_DllField_00000AE8(void* a0);
bool f_DllField_00004310(void* a0);
void f_DllField_00000AC0(void* a0);
u32 f_DllField_0008BEA4(void* a0, s32 a1, u32 a2);
u8* f_DllField_00084848(void* a0, u32 a1);

void f_DllField_00004438(void* a0, u32 a1, u32 a2);
void f_DllField_0008EF9C(Unk_RailWalk* a0, Unk_RailState* a1);
void f_DllField_00000D98(void* a0, Unk_Vec* a1);
void f_DllField_00091614(Unk_RailCopy* a0, void* a1, void* a2, const void* a3);
u32 f_DllField_000916B0(Unk_RailCopy* a0, void* a1);
void f_DllField_00086AF4(Unk_RailCopy* a0, void* a1, void* a2, const void* a3);
void f_DllField_00003FE8(Unk_Vec* a0, void* a1);
u8* f_DllField_00084634(void* a0, u32 a1);
void f_DllField_00092578(void* a0, void* a1, u32 a2, u32 a3);
u32 f_DllField_000006A8(void* a0);
u32 f_DllField_00000680(void* a0);
u32 f_DllField_00000688(void* a0);
void f_DllField_0009245C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000518(void* a0, u32 a1, u32 a2, u32 a3);
}

static inline void Restart(Unk_Rows* rows, u8 index) {
    u8* row = reinterpret_cast<u8*>(rows) + index * 0xF4 + 0x13C;
    *reinterpret_cast<u32*>(row + 0x78) = 0;
    f_DllField_00000AC0(row);
}

//! DllField:0x0007C578 f_DllField_0007C578
extern "C" bool f_DllField_0007C578(void* a0) {
    if (f_DllField_0007C5E8(a0, 2, 0) && f_DllField_0007C5E8(a0, 1, 0) && f_DllField_0007C5E8(a0, 0, 0) && f_DllField_0007C5E8(a0, 0, 1)) {
        return true;
    }
    return false;
}

//! DllField:0x0007E630 f_DllField_0007E630 set=fpreg
extern "C" void f_DllField_0007E630(Unk_Rows* rows) {
    for (s32 i = 0; i < 6; i++) {
        if (f_DllField_00000AE8(rows->unk_13C[i].unk_20) && !f_DllField_00004310(&rows->unk_13C[i])) {
            Restart(rows, i);
        }
    }
}

//! DllField:0x0007F300 f_DllField_0007F300
extern "C" u32 f_DllField_0007F300(Unk_ListOwner* owner, u32 id) {
    Unk_Listed* item;
    for (item = owner->unk_26C; item != 0; item = item->unk_10) {
        if (item->unk_0 == id) {
            break;
        }
    }
    if (item != 0) {
        return f_DllField_0008BEA4(owner, item->unk_9, id);
    }
    return 0;
}

//! DllField:0x00081040 f_DllField_00081040
extern "C" Unk_ModelSlot* f_DllField_00081040(Unk_ModelSlots* slots, u32 id) {
    for (u32 i = 0; i < 33; i++) {
        Unk_ModelSource* model = slots->unk_40[i].unk_0;
        if (model != 0 && (model->unk_14 || model->unk_1C != 0) && model->unk_0 == id) {
            return &slots->unk_40[i];
        }
    }
    return 0;
}

//! DllField:0x00084634 f_DllField_00084634 set=fpreg
extern "C" u8* f_DllField_00084634(void* a0, u32 index) {
    if (index < 14) {
        return f_DllField_00084848(a0, data_DllField_00142250[index]);
    }
    f_DllField_00000330(0, 0, 0);
    return f_DllField_00084848(a0, data_DllField_00142250[0]);
}

//! DllField:0x00084678 f_DllField_00084678 set=fpreg
extern "C" void f_DllField_00084678(Unk_PlaceSource* source, Unk_Vec* place) {
    if (source->unk_1D8) {
        place->x = source->unk_150.x;
        place->y = source->unk_150.y;
        place->z = source->unk_150.z;
    } else {
        source->unk_1F4.GetPlace(place);
    }
}

//! DllField:0x000871B4 f_DllField_000871B4
extern "C" void f_DllField_000871B4(Unk_MoveHolder* holder) {
    if (holder->unk_1F8 == 2) {
        u8* part = holder->unk_200->vf7C();
        if (part != 0) {
            f_DllField_00004438(part + 0x5C, 5, 0);
        }
    }
}

//! DllField:0x00088138 f_DllField_00088138
extern "C" void f_DllField_00088138(Unk_DoorState* door, u8 kind, u16 value) {
    if (door->unk_694) {
        f_DllField_00000330(0, 0, 0);
    }
    if (door->unk_25 != 0x14) {
        f_DllField_00000420(0, 0, 0);
    }
    door->unk_28 = 0xFFFF;
    door->unk_694 = false;
    door->unk_26 = 0x14;
    door->unk_25 = kind;
    door->unk_2A = value;
}

//! DllField:0x00088C54 f_DllField_00088C54
extern "C" void f_DllField_00088C54(Unk_EffectOwner* owner) {
    if (owner->unk_1B4) {
        if (owner->unk_1B0p != 0) {
            delete owner->unk_1B0p;
        }
        owner->unk_1B0p = 0;
        owner->unk_1B4 = false;
    }
}

//! DllField:0x00088C90 f_DllField_00088C90
extern "C" void f_DllField_00088C90(Unk_EffectOwner* owner) {
    if (owner->unk_1AC != 0) {
        delete owner->unk_1AC;
        owner->unk_128 = 0.0f;
        owner->unk_1AC = 0;
        owner->unk_1B0 = 0;
    }
}

//! DllField:0x00088E74 f_DllField_00088E74
extern "C" const Unk_MoveRow* f_DllField_00088E74(u32 id) {
    const Unk_MoveRow* row = data_DllField_000F17DC;
    for (u32 i = 0; i < 67; i++, row++) {
        if (row->unk_0 == id) {
            return row;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return data_DllField_000F17DC;
}

//! DllField:0x000897F4 f_DllField_000897F4
extern "C" void f_DllField_000897F4(Unk_RailWalk* walk, Unk_Vec* place) {
    Unk_RailState state;
    f_DllField_0008EF9C(walk, &state);
    if (state.unk_0 == 1) {
        f_DllField_00000D98(reinterpret_cast<Unk_RailPlace*>(walk)->unk_C, place);
    } else {
        *place = state.unk_4;
    }
}

//! DllField:0x0008D428 f_DllField_0008D428
extern "C" s32 f_DllField_0008D428(void* a0, u32 id) {
    for (u32 i = 0; i < 76; i++) {
        const Unk_PlaceRow* row = &data_DllField_000F1E24[i];
        for (u32 j = 0; j < 10; j += 2) {
            if (row->unk_E[j] == id || row->unk_E[j + 1] == id) {
                return i;
            }
        }
    }
    return -1;
}

//! DllField:0x0008EDD4 f_DllField_0008EDD4
extern "C" u32 f_DllField_0008EDD4(Unk_RailWalk* walk, void* a1) {
    Unk_RailCopy copy;
    if (walk->unk_8.unk_0 != 0) {
        f_DllField_00091614(&copy, walk->unk_0, walk->unk_4, &walk->unk_8);
        return f_DllField_000916B0(&copy, a1);
    }
    f_DllField_00086AF4(&copy, walk->unk_0, walk->unk_4, &walk->unk_8);
    f_DllField_00003FE8(&copy.unk_10, a1);
    return 1;
}

//! DllField:0x000915C8 f_DllField_000915C8 set=fpreg
extern "C" void f_DllField_000915C8(Unk_RailInit2* rail, const Unk_Vec* place) {
    rail->unk_0 = 0;
    rail->unk_4.x = place->x;
    rail->unk_4.y = place->y;
    rail->unk_4.z = place->z;
    rail->unk_14 = 0.0f;
    rail->unk_18 = 0.0f;
    rail->unk_1C = 1.0f;
    rail->unk_20 = 0.0f;
    rail->unk_24 = 1.0f;
    rail->unk_28 = 0.0f;
}

//! DllField:0x00092578 f_DllField_00092578 set=fpreg
extern "C" void f_DllField_00092578(void* a0, void* text, u32 a2, u32 a3) {
    u32 a = f_DllField_000006A8(text);
    u32 b = f_DllField_00000680(text);
    f_DllField_0009245C(a0, f_DllField_00000688(text), b, a);
    f_DllField_00000518(a0, 0, 6, a2);
    f_DllField_00000518(a0, 0, 4, a3);
}

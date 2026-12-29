#include "types.h"

// Assorted small steps of the map code: positions, list rows and part switches. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Key4;
class Unk_Part6D;
struct Unk_Game1C;
struct Unk_Tab1;
struct Unk_Tab2;
struct Unk_BitRow;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000238(void* a0);
void f_DllField_00000240(void* a0);
Unk_Game1C* f_DllField_000002A8();
void f_DllField_000002D8(void* a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void* f_DllField_000004F0(void* a0);
void f_DllField_00000520(void* a0, u32 a1);
u32 f_DllField_000005E8(void* a0, const Unk_Key4* a1);
u32 f_DllField_00000718(void* a0);
u32 f_DllField_00000888(u32 a0);
void f_DllField_000009B8(void* a0, Vec3* a1);
void* f_DllField_00000BD0(void* a0);
void f_DllField_00000D08(void* a0, void* a1);
void f_DllField_00000D10(void* a0, Vec3* a1);
u32 f_DllField_00000D88(void* a0, u16 a1);
void f_DllField_00000D98(void* a0, Vec3* a1);
void f_DllField_00000EB8(void* a0, void* a1);
u32 f_DllField_00001260(void* a0, u32 a1);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
u32 f_DllField_000013C8(void* a0);
u32 f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00001768(void* a0, u32 a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
void f_DllField_000017B0(void* a0, const Vec3& a1);
u32 f_DllField_00001990(void* a0, void* a1);
void f_DllField_00001AF8(void* a0);
void* f_DllField_00001B00(void* a0);
void f_DllField_00001E90(void* a0, f32 a1);
void f_DllField_00001EA8(void* a0, u32 a1);
f32 f_DllField_00001F58(f32 a0, f32 a1);
u32 f_DllField_00002408(void* a0);
void f_DllField_00002678(void* a0);
void f_DllField_000038E8(void* a0, Vec3* a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_00003B38(void* a0, void* a1);
u32 f_DllField_00003B58(void* a0);
u32 f_DllField_00003B60(void* a0);
void f_DllField_00003BC0(void* a0);
f32 f_DllField_00003C68(void* a0, u32 a1);
void f_DllField_000042A0(void* a0, f32 a1);
void f_DllField_000043A8(void* a0);
void f_DllField_000043C8(void* a0);
void f_DllField_000045C0(void* a0, u32 a1, u32 a2, u16 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8);
void f_DllField_00004DA0(void* a0);
void f_DllField_00004DA8(void* a0, u32 a1);
void f_DllField_00004DB8(void* a0);
void f_DllField_00005060(void* a0, const Unk_Key4* a1);
u32 f_DllField_00005B68(void* a0);
void f_DllField_00005B70(void* a0, u32 a1);
void f_DllField_000699C4(void* a0, u32 a1);
u32 f_DllField_00072EC8(void* a0);
Unk_Part6D* f_DllField_00072F3C(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0008345C(void* a0, f32* a1, f32* a2);
f32 f_DllField_00084514(void* a0, u32 a1, u32 a2);
void f_DllField_00084678(void* a0, Vec3* a1);
void f_DllField_00089650(void* a0);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Key4 {
    u32 unk_0[4];
};

struct Unk_Key3 {
    u32 unk_0[3];
};

struct Unk_Pair {
    f32 x;
    f32 y;
};

struct Unk_Size {
    f32 x;
    f32 y;

    };

class Unk_Part6D {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C();
};

struct Unk_Save0 {
    u8* unk_0;
};

struct Unk_Game1C {
    u8 pad_0[0x1C];
    Unk_Save0* unk_1C;
};

struct Unk_At92EA8 {
    u8 pad_0[0x14];
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[0x100D];
    u8 unk_102C[128];
};

static u32 GetCount() {
    u32 speed = f_DllField_00000718(f_DllField_000002A8()->unk_1C->unk_0 + 0x14F68);
    if (speed == 2) {
        return 20;
    }
    if (speed == 1) {
        return 30;
    }
    return 40;
}

class Unk_Line1C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(Unk_Key4* a1, Unk_Key4* a2, u32 a3, Unk_Key3* a6, Unk_Key3* a7, u32 a8, f32 a4, f32 a5);
    virtual bool vf0C(Unk_Key4* a1, void* a2, u32 a3, f32 a4, f32 a5, Unk_Key4* a6, u32 a7, u32 a8, u32 a9, u32 a10);
};

struct Unk_At1CCB8 {
    u8 pad_0[0x4];
    Unk_Line1C* unk_4;
    u8 pad_8[0x4];
    u32 unk_C;
    Unk_Key4 unk_10;
};

struct Unk_At1CD28 {
    u8 pad_0[0x4];
    Unk_Line1C* unk_4;
    u8 pad_8[0x8];
    Unk_Key4 unk_10;
    Unk_Key3 unk_20;
    Unk_Key3 unk_2C;
};

struct Unk_Tab1 {
    u8 pad_0[0x38];
    Unk_Size unk_38;
    u8 pad_40[0x48];
    Unk_Size unk_88;
    Unk_Size unk_90;
    Unk_Size unk_98;
    Unk_Size unk_A0;
};

struct Unk_Tab2 {
    u8 pad_0[0x2C];
    Unk_Size unk_2C;
    Unk_Size unk_34;
};

struct Unk_Chain4 {
    u8 pad_0[0x4];
    Unk_Save0* unk_4;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Chain4* unk_8B4;
};

struct Unk_In0 {
    Unk_Person* unk_0;
    u8 pad_4[0x4];
    void* unk_8;
};

class Unk_Vt18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18(u32 a1);
    u8 pad_4[0x124];
    f32 unk_128;
};

struct Unk_At38F30 {
    u8 pad_0[0x1AC];
    Unk_Vt18* unk_1AC;
    bool unk_1B0;
    bool unk_1B1;
    u8 pad_1B2[0x6E];
    u32 unk_220;
};

struct Unk_At71AFC {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x12C];
    u32 unk_1C8;
};

class Unk_Vt48 {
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
    virtual void vf40(u32 a1);
    virtual void vf44();
    virtual void vf48(u32 a1);
};

struct Unk_ListB0 {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA58];
    bool unk_A90;
};

struct Unk_AtA0998 {
    u8 pad_0[0x48];
    Unk_Vt48* unk_48;
    u8 pad_4C[0x64];
    Unk_ListB0* unk_B0;
    u8 pad_B4[0x160];
    u8 unk_214[4];
};

struct Unk_Sub100 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Sub0100 {
    u8 pad_0[0x100];
    Unk_Sub100* unk_100;
};

struct Unk_Sub00 {
    Unk_Sub0100* unk_0;
};

struct Unk_Motion254 {
    u8 pad_0[0x254];
    void* unk_254;
};

struct Unk_AtA0B74 {
    u8 pad_0[0xAC];
    Unk_Sub00* unk_AC;
    u8 pad_B0[0x116];
    u16 unk_1C6;
    u8 unk_1C8[4];
    u8 pad_1CC[0x48];
    Unk_Motion254 unk_214;
    u32 unk_46C;
};

class Unk_At8AE0C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(u32 a1);
    u8 pad_4[0x46];
    u16 unk_4A;
    u8 pad_4C[0xDC];
    f32 unk_128;
    u8 pad_12C[0x8C];
    u8 unk_1B8[0x14];
    bool unk_1CC;
    s8 unk_1CD;
};

struct Unk_BitRow {
    u8 pad_0[6];
    u16 unk_6;
    u8 pad_8[6];
    u16 unk_E;
    u8 pad_10[0x12];
};

struct Unk_Head14 {
    u32 unk_0;
    u8 unk_4;
    u32 unk_8;
    u32 unk_C;
    u16 unk_10;
};

struct Unk_At9B294 {
    Unk_Head14 unk_0;
    u8 pad_14[0x58];
    u32 unk_6C;
    u32 unk_70;
    u32 unk_74;
    u8 pad_78[0x12];
    u8 unk_8A;
    u8 pad_8B[0x9];
    u8 unk_94;
    u8 pad_95[0xB];
    u32 unk_A0;
};

struct Unk_At83B3C {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    Unk_Freed* unk_8;
    void* unk_C;
    Unk_Freed* unk_10;
    Unk_Freed* unk_14;
};

struct Unk_At2E324 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x18];
    Unk_Freed* unk_34;
    Unk_Freed* unk_38;
    Unk_Freed* unk_3C;
    u8 unk_40[4];
    u8 pad_44[0xC];
    u8 unk_50[4];
    u8 pad_54[0x18];
    u8 unk_6C[4];
};

struct Unk_Hold14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_At713C0 {
    u8 pad_0[0x8];
    Unk_Hold14* unk_8;
    u8 pad_C[0xB8];
    Unk_Freed* unk_C4;
    void* unk_C8;
    u8 pad_CC[0x4];
    void* unk_D0;
};

struct Unk_At6D280 {
    u8 pad_0[0x8];
    Unk_Hold14* unk_8;
    u8 pad_C[0xBC];
    void* unk_C8;
    u8 pad_CC[0x108];
    void* unk_1D4;
    u8 pad_1D8[0x30];
    void* unk_208;
};

struct Unk_Slot50 {
    u32 unk_0;
    u8 pad_4[0x10];
    u8 unk_14;
    u8 pad_15[7];
    u8 unk_1C;
};

struct Unk_SlotRow {
    Unk_Slot50* unk_0;
    u8 pad_4[0x9C];
};

struct Unk_Slots {
    u8 pad_0[0x40];
    Unk_SlotRow unk_40[0x21];
};

static Unk_SlotRow* FindSlot(Unk_Slots* slots, u32 id) {
    if (id < 0xFFFF) {
        for (u32 i = 0; i < 0x21; i++) {
            Unk_Slot50* slot = slots->unk_40[i].unk_0;
            if (slot != 0 && (slot->unk_14 != 0 || slot->unk_1C != 0) && slot->unk_0 == id) {
                return &slots->unk_40[i];
            }
        }
    }
    return 0;
}

struct Unk_Pair74 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_Pairs74 {
    u8 pad_0[0xC];
    Unk_Pair74 unk_C[7];
};

struct Unk_AtD2EA4 {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x8E];
    u16 unk_12A;
    bool unk_12C;
};

struct Unk_Work38 {
    u32 unk_0[8];
    u32 unk_20[6];
};

struct Unk_At8A1F4 {
    u8 pad_0[0x78];
    Unk_Work38 unk_78;
};

struct Unk_In7C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_InC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At7C9E4 {
    void* unk_0;
    u8 pad_4[0x14];
    Unk_InC* unk_18;
    u8 pad_1C[0x4];
    Unk_In7C* unk_20;
    u8 pad_24[0x44];
    Unk_Pair unk_68;
    Unk_Pair unk_70;
    u8 pad_78[0xE4];
    void* unk_15C;
};

struct Unk_Inner500 {
    u8 pad_0[0x18];
    Unk_Key4 unk_18;
    u8 pad_28[0x60];
    void* unk_88;
    u8 pad_8C[0x48];
    bool unk_D4;
    bool unk_D5;

    bool IsBusy() const { return unk_D5 || unk_D4; }
};

struct Unk_Outer500 {
    u8 pad_0[0x500];
    Unk_Inner500 unk_500;
};

static f32 GetAngle2(f32 x, f32 z) {
    return f_DllField_00001F58(x, z);
}

static void MoveBack3(void** parts, u32 part) {
    f32 end = f_DllField_00003C68(*parts, part);
    f_DllField_00001318(*parts, part, end - 2.0f);
}

//! DllField:0x0001CCB8 f_DllField_0001CCB8
extern "C" bool f_DllField_0001CCB8(Unk_At1CCB8* a0, u32 a1, f32 a2, f32 a3) {
    Unk_Key4 found;
    Unk_Key4 other;
    bool on = a0->unk_4->vf0C(&found, &a0->unk_C, a1, a3, a2, &other, 0, 0, 0, 0);
    if (on) {
        a0->unk_10 = found;
    }
    return on;
}

//! DllField:0x0001CD28 f_DllField_0001CD28
extern "C" bool f_DllField_0001CD28(Unk_At1CD28* a0, f32 a2, f32 a3) {
    Unk_Line1C* line = a0->unk_4;
    Unk_Key4 found;
    Unk_Key3 from;
    Unk_Key3 to;
    bool on = line->vf08(&a0->unk_10, &found, 0, &from, &to, 0, a3, a2);
    if (on) {
        a0->unk_10 = found;
        a0->unk_20 = from;
        a0->unk_2C = to;
    }
    return on;
}

//! DllField:0x0002E324 f_DllField_0002E324
extern "C" void f_DllField_0002E324(Unk_At2E324* a0) {
    if (a0->unk_3C != 0) {
        delete a0->unk_3C;
        a0->unk_3C = 0;
    }
    f_DllField_00001AF8(a0->unk_40);
    f_DllField_00001AF8(a0->unk_50);
    f_DllField_00001AF8(a0->unk_6C);
    if (a0->unk_18 != 0) {
        f_DllField_00000240(f_DllField_00001B00(a0->unk_18));
        a0->unk_18 = 0;
    }
    if (a0->unk_38 != 0) {
        delete a0->unk_38;
        a0->unk_38 = 0;
    }
    if (a0->unk_34 != 0) {
        delete a0->unk_34;
        a0->unk_34 = 0;
    }
}

//! DllField:0x00038F30 f_DllField_00038F30
extern "C" u32 f_DllField_00038F30(Unk_At38F30* a0, u32 a1, bool a2, f32 frame) {
    u32 result = 0;
    if (a0->unk_1AC != 0) {
        a0->unk_1B0 = true;
        a0->unk_220 = 0;
        a0->unk_1B1 = a2;
        result = a0->unk_1AC->vf18(a1);
        if (result == 0) {
            f_DllField_00000330(0, 0, 0);
        }
        a0->unk_1AC->unk_128 = frame;
        f_DllField_00001E90(a0->unk_1AC, 0.0f);
    }
    return result;
}

//! DllField:0x0006D280 f_DllField_0006D280
extern "C" u32 f_DllField_0006D280(Unk_At6D280* a0) {
    Unk_Part6D* part = f_DllField_00072F3C(a0, 1);
    if (part != 0 && !part->vf0C()) {
        return 0;
    }
    if (f_DllField_00072EC8(a0)) {
        return 0;
    }
    void* files = f_DllField_000004F0(a0->unk_8->unk_14);
    if (!f_DllField_00001990(files, &a0->unk_C8) && !f_DllField_00003B38(files, &a0->unk_C8)) {
        return 0;
    }
    if (a0->unk_208 != 0 && !f_DllField_00003B60(a0->unk_208)) {
        return 0;
    }
    if (a0->unk_1D4 != 0 && !f_DllField_00003B58(a0->unk_1D4)) {
        f_DllField_00003BC0(a0->unk_1D4);
        return 0;
    }
    return 1;
}

//! DllField:0x000713C0 f_DllField_000713C0
extern "C" u32 f_DllField_000713C0(Unk_At713C0* a0) {
    void* files = f_DllField_000004F0(a0->unk_8->unk_14);
    if (!f_DllField_00001990(files, &a0->unk_C8) && !f_DllField_00003B38(files, &a0->unk_C8)) {
        return 0;
    }
    if (a0->unk_C8 != 0) {
        f_DllField_000002D8(a0->unk_C8);
    }
    if (a0->unk_D0 != 0) {
        f_DllField_00000240(f_DllField_00000238(a0->unk_D0));
        a0->unk_D0 = 0;
    }
    if (a0->unk_C4 != 0) {
        delete a0->unk_C4;
        a0->unk_C4 = 0;
    }
    return 1;
}

//! DllField:0x00071AFC f_DllField_00071AFC
extern "C" void f_DllField_00071AFC(Unk_At71AFC* a0, u32 a1) {
    if (a1 == 0) {
        f_DllField_00074630(a0, 0, 5, 1);
        a0->unk_1C8 = 0;
    } else if (a1 == 0xFFFFFFFF) {
        f_DllField_00074630(a0, 0, 5, 1);
        MoveBack3(&a0->unk_98, 5);
        a0->unk_1C8 = 0;
    } else {
        f_DllField_00074630(a0, 0, 0x15, 1);
        a0->unk_1C8 = a1;
    }
}

//! DllField:0x00074310 f_DllField_00074310
extern "C" Unk_Pair74* f_DllField_00074310(Unk_Pairs74* a0, u32 a1, u32 a2) {
    for (s32 i = 0; i < 7; i++) {
        if (a0->unk_C[i].unk_0 == a1 && a0->unk_C[i].unk_4 == a2) {
            return &a0->unk_C[i];
        }
    }
    return 0;
}

//! DllField:0x0007C9E4 f_DllField_0007C9E4 set=fpreg
extern "C" void f_DllField_0007C9E4(Unk_At7C9E4* a0) {
    Unk_In7C* view = a0->unk_20;
    void* camera = a0->unk_18->unk_C;
    Vec3 place;
    Unk_Pair spot;
    u32 work[14];
    f_DllField_00090314(work, view->unk_7C, view);
    f_DllField_00000D08(camera, work);
    f_DllField_0008345C(work, &spot.x, &spot.y);
    a0->unk_70 = a0->unk_68;
    a0->unk_68 = spot;
    f_DllField_000009B8(a0->unk_15C, &place);
    f32 fromX = a0->unk_68.x;
    f32 toX = place.x;
    f32 fromZ = a0->unk_68.y;
    f32 toZ = place.z;
    f32 x = fromX - toX;
    f32 z = fromZ - toZ;
    f_DllField_000042A0(a0->unk_0, __sqrtf(x * x + z * z));
}

//! DllField:0x0008114C f_DllField_0008114C
extern "C" bool f_DllField_0008114C(Unk_Slots* a0, u32 a1) {
    Unk_SlotRow* row = FindSlot(a0, a1);
    if (row != 0 && row->unk_0->unk_14 == 3 && row->unk_0->unk_1C != 4) {
        return true;
    }
    return false;
}

//! DllField:0x00083B3C f_DllField_00083B3C
extern "C" void f_DllField_00083B3C(Unk_At83B3C* a0) {
    switch (a0->unk_4) {
    case 1:
        if (a0->unk_8 != 0) {
            delete a0->unk_8;
            a0->unk_8 = 0;
        }
        break;
    case 2:
        if (a0->unk_C != 0) {
            f_DllField_000043C8(a0->unk_C);
            a0->unk_C = 0;
        }
        break;
    }
    if (a0->unk_10 != 0) {
        delete a0->unk_10;
        a0->unk_10 = 0;
    }
    if (a0->unk_14 != 0) {
        delete a0->unk_14;
        a0->unk_14 = 0;
    }
    a0->unk_4 = 0;
}

//! DllField:0x0008A1F4 f_DllField_0008A1F4 set=fpreg
extern "C" void f_DllField_0008A1F4(Unk_At8A1F4* a0, u32 a1, u32 a2, u32 a3) {
    Unk_Work38 work;
    f_DllField_00002678(&work);
    f_DllField_000045C0(&work, 3, a1, a2, 0, 0, 0, 0, a3);
    a0->unk_78 = work;
}

//! DllField:0x0008AE0C f_DllField_0008AE0C
extern "C" void f_DllField_0008AE0C(Unk_At8AE0C* a0, u32 a1, u32 a2, s32 a3) {
    if (!a0->unk_1CC) {
        return;
    }
    if (a0->unk_4A == a1) {
        if (a2 == 0 && a0->unk_1CD == a3) {
            return;
        }
    }
    f32 frame = f_DllField_00084514(a0->unk_1B8, a0->unk_4A, a1);
    a0->vf18(a1);
    a0->unk_128 = frame;
    f_DllField_00001E90(a0, 0.0f);
    a0->unk_1CD = a3;
}

//! DllField:0x00092EA8 f_DllField_00092EA8
extern "C" void f_DllField_00092EA8(Unk_At92EA8* a0) {
    a0->unk_1B = GetCount() * 3;
    a0->unk_18 = 0;
    a0->unk_1D = 0;
    a0->unk_1E = 0;
    a0->unk_14 = 0;
    a0->unk_16 = 0;
    a0->unk_1A = 0;
    a0->unk_1C = 0;
    f_DllField_00000520(a0->unk_102C, sizeof(a0->unk_102C));
}

//! DllField:0x0009B294 f_DllField_0009B294
extern "C" bool f_DllField_0009B294(Unk_At9B294* a0, const Unk_Head14* a1, u32 a2) {
    a0->unk_70 = 1;
    a0->unk_74 = 1;
    a0->unk_6C = 1;
    a0->unk_8A = a2;
    a0->unk_0.unk_0 = a1->unk_0;
    *reinterpret_cast<u32*>(&a0->unk_0.unk_4) = *reinterpret_cast<const u32*>(&a1->unk_4);
    a0->unk_0.unk_8 = a1->unk_8;
    a0->unk_0.unk_C = a1->unk_C;
    a0->unk_0.unk_10 = a1->unk_10;
    u32 flags = a0->unk_A0;
    s32 count = a1->unk_4;
    if (flags & 8) {
        return true;
    }
    if ((flags & 0x80000) && a0->unk_94 >= count + 5) {
        return false;
    }
    if (flags & 2) {
        return true;
    }
    if ((flags & 4) && a0->unk_94 > count) {
        return false;
    }
    return true;
}

//! DllField:0x000A0998 f_DllField_000A0998
extern "C" void f_DllField_000A0998(Unk_AtA0998* a0, u32 a1) {
    f_DllField_00004DA0(a0->unk_214);
    f_DllField_00001EA8(a0->unk_214, a1);
    Unk_Vt48* part = a0->unk_48;
    part->vf40(a1);
    part->vf48(a1);
    if (a1 == 0) {
        Unk_ListB0* list = a0->unk_B0;
        f_DllField_00000EB8(list->unk_34, a0->unk_48);
        list->unk_A90 = true;
        f_DllField_00000EB8(a0->unk_B0->unk_34, a0->unk_214);
    }
    f_DllField_00004DA8(a0, a1);
}

//! DllField:0x000A0B74 f_DllField_000A0B74
extern "C" void f_DllField_000A0B74(Unk_AtA0B74* a0) {
    a0->unk_1C6 = 0;
    void* list = a0->unk_AC->unk_0->unk_100->unk_34;
    if (a0->unk_46C != 0) {
        f_DllField_00000EB8(list, &a0->unk_214);
        Unk_Motion254* motion = &a0->unk_214;
        if (motion->unk_254 != 0) {
            f_DllField_00000240(motion->unk_254);
            motion->unk_254 = 0;
        }
        f_DllField_000043A8(motion);
        f_DllField_00089650(motion);
        f_DllField_00001768(a0->unk_1C8, 0);
        a0->unk_46C = 0;
    }
    f_DllField_00004DB8(a0);
}

//! DllField:0x000D2EA4 f_DllField_000D2EA4
extern "C" u32 f_DllField_000D2EA4(Unk_AtD2EA4* a0) {
    switch (a0->unk_12A) {
    case 0:
        f_DllField_000699C4(a0, 0);
        f_DllField_00074630(a0, 0, 0xB, 1);
        a0->unk_12C = true;
        a0->unk_12A++;
        break;
    case 1:
        if (f_DllField_00001260(a0->unk_98, 0xB)) {
            u32 part = 0xB;
            if (f_DllField_000016F0(a0->unk_98, part)) {
                f_DllField_00003990(a0->unk_98, part);
            }
            a0->unk_12C = false;
            a0->unk_12A = 0;
            return 0;
        }
        break;
    }
    return 1;
}

//! DllField:0x000DFC84 f_DllField_000DFC84
extern "C" void f_DllField_000DFC84(void* a0, Unk_In0* a1) {
    f_DllField_00000BD0(a1->unk_0);
    Unk_Person* person = a1->unk_0;
    f_DllField_00000BD0(person);
    if (f_DllField_00002408(person) != 0x34) {
        return;
    }
    if (f_DllField_00005B68(person)) {
        u8* flags = person->unk_8B4->unk_4->unk_0 + 0x13140;
        if (!f_DllField_00000D88(flags, f_DllField_000013C8(person) + 0x6CC)) {
            return;
        }
    }
    f_DllField_00005B70(person, 0);
}

//! DllField:0x000E2E10 f_DllField_000E2E10
extern "C" void f_DllField_000E2E10(void* a0, Unk_In0* a1) {
    Vec3 way;
    Vec3 place;
    f_DllField_00000D10(a1->unk_0, &way);
    f_DllField_00000D98(a1->unk_0, &place);
    f_DllField_000017B0(a1->unk_8, Unk_Vector3(0.0f, GetAngle2(way.x, way.z) * 0.0245436933f + 3.14159274f, 0.0f));
    place.y += -13.0f;
    f_DllField_000017A0(a1->unk_8, &place);
}

//! DllField:0x000E3FB8 f_DllField_000E3FB8
extern "C" void f_DllField_000E3FB8(void* a0, Unk_In0* a1) {
    Vec3 way;
    f_DllField_00000D10(a1->unk_0, &way);
    f_DllField_000017B0(a1->unk_8, Unk_Vector3(0.0f, GetAngle2(way.x, way.z) * 0.0245436933f, 0.0f));
    f_DllField_00000328(0xA0005, 0, -1, 0);
}

//! DllField:0x000E4070 f_DllField_000E4070
extern "C" void f_DllField_000E4070(void* a0, Unk_In0* a1) {
    Vec3 way;
    f_DllField_00084678(f_DllField_00000BD0(a1->unk_0), &way);
    f_DllField_000038E8(a1->unk_0, &way);
    f_DllField_000017B0(a1->unk_8, Unk_Vector3(0.0f, GetAngle2(way.x, way.z) * 0.0245436933f + 3.14159274f, 0.0f));
}

//! DllField:0x000E9654 f_DllField_000E9654
extern "C" void f_DllField_000E9654(u8* part, const Unk_Key4* a1) {
    Unk_Outer500* self = reinterpret_cast<Unk_Outer500*>(part - 0x57C);
    if (!self->unk_500.IsBusy() && f_DllField_000005E8(self->unk_500.unk_88, a1)) {
        self->unk_500.unk_D5 = true;
        self->unk_500.unk_18 = *a1;
        f_DllField_00005060(self->unk_500.unk_88, a1);
    }
}

//! DllField:0x000E96BC f_DllField_000E96BC
extern "C" void f_DllField_000E96BC(u8* part, const Unk_Key4* a1) {
    Unk_Outer500* self = reinterpret_cast<Unk_Outer500*>(part - 0x57C);
    if (!self->unk_500.IsBusy()) {
        u32 found = f_DllField_000005E8(self->unk_500.unk_88, a1);
        if (found && !f_DllField_00000888(found)) {
            self->unk_500.unk_D4 = true;
            self->unk_500.unk_18 = *a1;
            f_DllField_00005060(self->unk_500.unk_88, a1);
        }
    }
}

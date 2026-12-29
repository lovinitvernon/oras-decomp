#include "Unk_Vector3.h"
#include "types.h"

// Seen spots, page starts, turning parts and ride starts.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Place {
    u32 unk_0[14];
};

struct Unk_Place40 {
    u32 unk_0[15];
};

class Unk_Drawn {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 a1);
};

struct Unk_Save {
    u8* unk_0;
    u8 pad_4[0x1C];
    void* unk_20;
    void* unk_24;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_Save* unk_1C;
    u8 pad_20[0xC];
    u8* unk_2C;
};

struct Unk_Map {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Zone {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_Base {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
    u8 pad_64[0x90];
    void* unk_F4;
    u8 pad_F8[0x14];
    Unk_Map* unk_10C;
    u8 pad_110[0x54];
    Unk_Zone* unk_164;
};

struct Unk_Seen {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_Base* unk_34;
};

struct Unk_Sub30 {
    u8 pad_0[0x30];
    void* unk_30;
};

typedef void (*Unk_Handler)();

struct Unk_Starter;

struct Unk_Handlers {
    Unk_Handler unk_0;
    Unk_Handler unk_4;
};

struct Unk_StartPart {
    u8 pad_0[0x14];
    Unk_Sub30* unk_14;
    u8 pad_18[0x1C];
    void* unk_34;
    u8 pad_38[0xA74];
    void* unk_AAC;
    u32 unk_AB0;
    void* unk_AB4;
    bool unk_AB8;
    u8 unk_AB9;
    u8 pad_ABA[2];
    Unk_Handlers unk_ABC;
    Unk_Starter* unk_AC4;
};

struct Unk_StartHold {
    Unk_StartPart* unk_0;
    u32 unk_4;
    void* unk_8;
};

struct Unk_Starter {
    u8 pad_0[0x1C];
    Unk_StartHold unk_1C;
};

struct Unk_Begin {
    void* unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0xA];
};

struct Unk_Page701 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_Drawn* unk_20;
    void* unk_24;
    Unk_Begin* unk_28;
    void* unk_2C;
    u8 pad_30[0x24];
    bool unk_54;
    u8 pad_55[0x3];
    void* unk_58;
    u8 pad_5C[0x4];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_Swing {
    u8 pad_0[0x50];
    u8 unk_50;
    u8 pad_51[0x7];
    Unk_Vector3 unk_58;
};

struct Unk_RidePart {
    bool unk_0;
    Unk_Vector3 unk_4;
};

struct Unk_Ride {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_Base* unk_34;
    u8 pad_38[0x458];
    Unk_RidePart unk_490;
    u8 pad_4A0[0x1F6];
    bool unk_696;
};

struct Unk_Pair17C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x160];
    u16 unk_170;
    u16 unk_172;
    u8 pad_174[8];
};

struct Unk_PairList {
    u8 pad_0[0xB4];
    Unk_Pair17C* unk_B4;
    u32 unk_B8;
};

struct Unk_Ptrs {
    u32* unk_0;
    u32* unk_4;
    u32* unk_8;
    u32 unk_C;

    Unk_Ptrs() : unk_0(0), unk_4(0), unk_8(0) {}
    ~Unk_Ptrs();
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000188(void* a0);
void f_DllField_0008F6EC(Unk_Place* a0, void* a1, Unk_Map* a2);
void f_DllField_00090314(Unk_Place40* a0, void* a1, Unk_Map* a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_0008F50C(Unk_Place* a0, const void* a1);
bool f_DllField_00000CF8(void* a0, Unk_Place* a1, u32 a2);
void f_DllField_00000E28(Unk_Place* a0, Unk_Place40* a1);
bool f_DllField_000016D0(void* a0, Unk_Place40* a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void* memset(void* to, int value, u32 size);
void f_DllField_00000808(u32* a0);
Unk_Drawn* f_DllField_00003C78(void* a0, Unk_Begin* a1);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_000701F8(Unk_Page701* a0, u32 a1, u32 a2);
f32 f_DllField_00000FD0(f32 a0, f32 a1, f32 a2);
void f_DllField_0008D2AC(Unk_Vector3* out, const Unk_Vector3* a0, const Unk_Vector3* a1, f32 a2);
void f_DllField_0008CC9C(Unk_Swing* a0, u32* a1, u32* a2, u32 a3, f32 a4, u32 a5, u32 a6);
void* f_DllField_00000BD0(void* a0);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
bool f_DllField_00004A30(void* a0);
u32 f_DllField_00000C30(void* a0);
void f_DllField_000776D4(void* a0, u32 a1);
}

inline Unk_Ptrs::~Unk_Ptrs() {
    u32* from = unk_0;
    u32* to = unk_4;
    if (from != to) {
        unk_4 = to - (to - from);
    }
    f_DllField_00000188(unk_0);
}

static void ClearPart(Unk_RidePart* part) {
    part->unk_0 = false;
    part->unk_4 = Unk_Vector3(0.0f, 0.0f, 0.0f);
}

//! DllField:0x00037080 f_DllField_00037080
extern "C" Unk_Pair17C* f_DllField_00037080(Unk_PairList* list, u32 first, u32 second, u32 kind) {
    u32 i = 0;
    while (i < list->unk_B8) {
        if (list->unk_B4[i].unk_8 == first && list->unk_B4[i].unk_C == second && (list->unk_B4[i].unk_172 != 0 || list->unk_B4[i].unk_170 == kind)) {
            return &list->unk_B4[i];
        }
        ++i;
    }
    return 0;
}

//! DllField:0x00068884 f_DllField_00068884
extern "C" bool f_DllField_00068884(Unk_Seen* seen, const void* from, void* way, u32 count) {
    f32 height = f_DllField_000013F8(seen->unk_C);
    Unk_Place40 spot;
    Unk_Place place;
    f_DllField_00090314(&spot, seen->unk_34->unk_10C->unk_7C, seen->unk_34->unk_10C);
    f_DllField_0008F6EC(&place, seen->unk_34->unk_10C->unk_7C, seen->unk_34->unk_10C);
    f_DllField_0008F50C(&place, from);
    for (u32 i = 0; i < count; ++i) {
        if (!f_DllField_00000CF8(way, &place, 1)) {
            return false;
        }
        f_DllField_00000E28(&place, &spot);
        if (f_DllField_000016D0(seen->unk_8, &spot, 1, 2, height, 36.0f, 259.2f)) {
            return true;
        }
    }
    return false;
}

//! DllField:0x0007011C f_DllField_0007011C
extern "C" void f_DllField_0007011C(Unk_Page701* page) {
    Unk_Begin* begin = page->unk_28;
    memset(begin, 0, sizeof(Unk_Begin));
    begin->unk_4 = page->unk_2C;
    begin->unk_8 = page->unk_60;
    begin->unk_C = page->unk_64;
    begin->unk_10 = 3;
    begin->unk_28 = 0x7A;
    begin->unk_0 = page->unk_58;
    begin->unk_2C = true;
    begin->unk_2D = true;
    f_DllField_00000808(&page->unk_8);
    page->unk_20 = f_DllField_00003C78(page->unk_1C, begin);
    page->unk_20->vf08(page->unk_1C);
    if (page->unk_54) {
        f_DllField_00003AF0(page->unk_24, 1);
    } else {
        f_DllField_000701F8(page, 1, 1);
    }
}

//! DllField:0x0008D340 f_DllField_0008D340
extern "C" void f_DllField_0008D340(Unk_Swing* swing, u32 way, u32 first, u32 second, f32 turn, f32 speed) {
    if (swing->unk_50 != 1) {
        f_DllField_00000330(0, 0, 0);
    }
    if (swing->unk_50 == 1) {
        f32 part = f_DllField_00000FD0(turn, 0.2617994f, 0.5235988f);
        f32 wide = 0.06f;
        Unk_Vector3 from(0.03f, 0.03f, 0.07f);
        Unk_Vector3 to(wide, wide, wide);
        Unk_Vector3 now;
        f_DllField_0008D2AC(&now, &from, &to, part);
        swing->unk_58 = now;
    }
    u32 left;
    u32 right;
    f_DllField_0008CC9C(swing, &left, &right, way, speed, first, second);
}

//! DllField:0x000A2040 f_DllField_000A2040
extern "C" bool f_DllField_000A2040(Unk_Ride* ride) {
    ClearPart(&ride->unk_490);
    f_DllField_00003F98(ride->unk_C, 0x13);
    f_DllField_00001F00(ride->unk_C, 0);
    if (f_DllField_00000BD0(ride->unk_C) != 0) {
        f_DllField_00001AA0(ride->unk_C, 0x2000000);
    }
    f_DllField_00003FA0(ride->unk_C, 1);
    if (f_DllField_00004A30(ride->unk_34->unk_F4) && f_DllField_00000C30(ride->unk_C) == 3) {
        f_DllField_00000328(0xA014C, 0, -1, 0);
        ride->unk_696 = true;
    }
    void* model = f_DllField_00000BD0(ride->unk_C);
    if (model != 0) {
        f_DllField_000776D4(model, 1);
    }
    return true;
}

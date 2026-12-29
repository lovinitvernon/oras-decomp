#include "types.h"

// Grids, vectors and rows copied, and thin steps of the field. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Script;

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Holder0 {
    u8* unk_0;
};

struct Unk_Field {
    u8 pad_0[0x4];
    Unk_Holder0* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Save1C {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_Sub48 {
    u8 pad_0[0x108];
    void* unk_108;
    u8 pad_10C[0x9C];
    void* unk_1A8;
};

struct Unk_Sub64 {
    u8 pad_0[0xAF0];
    bool unk_AF0;
};

struct Unk_GameC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Save1C* unk_1C;
    u8 pad_20[0x28];
    Unk_Sub48* unk_48;
    u8 pad_4C[0x18];
    Unk_Sub64* unk_64;
};

struct Unk_Game {
    u8 pad_0[0xC];
    Unk_GameC* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_Place8 {
    f32 unk_0[8];
};

struct Unk_Place4 {
    f32 unk_0[4];
};

struct Unk_Place7 {
    f32 unk_0[7];
};

struct Unk_Grid {
    Unk_Place8 unk_0;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

struct Unk_G78024 {
    u8 pad_0[0xC];
    Unk_Grid unk_C;
};

struct Unk_G78044 {
    u8 pad_0[0xC];
    Unk_Grid unk_C;
};

struct Unk_G86AD4 {
    u8 pad_0[0xC];
    Unk_Grid unk_C;
};

struct Unk_G86C60 {
    u8 pad_0[0xC];
    Unk_Grid unk_C;
};

struct Unk_G8ADEC {
    u8 pad_0[0x8];
    Unk_Grid unk_8;
};

struct Unk_GDA790 {
    u8 pad_0[0x8];
    Unk_Grid unk_8;
};

struct Unk_Head8 {
    u8 pad_0[8];
    Unk_Grid unk_8;
};

struct Unk_NumberRow {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_AtE4E88 {
    u8 pad_0[0xC];
    void* unk_C;
    void* unk_10;
};

struct Unk_Row14 {
    void* unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 pad_9[0xB];
};

struct Unk_At840DC {
    u8 pad_0[0x8C];
    Unk_Row14 unk_8C[4];
};

struct Unk_AtE9748 {
    u8 pad_0[0xC];
    Unk_Person* unk_C;
};

class Unk_V3C {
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
    virtual void vf34(void* a1);
    virtual void vf38();
    virtual void vf3C();
};

struct Unk_At971CC {
    u8 pad_0[0x4];
    void** unk_4;
};

struct Unk_AtDA9AC {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x28];
    s32 unk_38;
};

struct Unk_At2007C {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x4];
    f32 unk_18;
};

struct Unk_Camera {
    Unk_Place8 unk_0;
    Unk_Place4 unk_20;
};

struct Unk_AtD8F50 {
    u8 pad_0[0x84];
    Unk_Place8 unk_84;
    Unk_Place4 unk_A4;
};

struct Unk_Look {
    f32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    f32 unk_8[6];
    f32 unk_20;
    u8 unk_24;
    f32 unk_28[3];
};

struct Unk_LookHolder {
    u8 pad_0[0x1C];
    Unk_Look unk_1C;
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
f32 f_DllField_00000B08(f32 a0, f32 a1);
void* f_DllField_00000BD0(Unk_Person* a0);
Unk_Game* f_DllField_00001048();
void f_DllField_00002BE0(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000036D0(void* a0, s16 a1, bool a2);
Unk_NumberRow* f_DllField_000037B8(void* a0, void* a1);
f32 f_DllField_0007F694(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
f32 f_DllField_00090560(void* a0);
}

//! DllField:0x0002007C f_DllField_0002007C
extern "C" void f_DllField_0002007C(Unk_At2007C* a0, f32 angle) {
    a0->unk_10 = f_DllField_00000B08(a0->unk_10, angle);
    a0->unk_18 = f_DllField_00000B08(a0->unk_18, angle);
}

//! DllField:0x00026A28 f_DllField_00026A28 set=fpreg
extern "C" void f_DllField_00026A28(Unk_LookHolder* a0, const Unk_Look* look) {
    a0->unk_1C = *look;
    a0->unk_1C.unk_7 = 0;
    if (look->unk_24 == 0) {
        a0->unk_1C.unk_24 = 6;
    }
}

//! DllField:0x00078024 f_DllField_00078024 set=fpreg
extern "C" void f_DllField_00078024(Unk_G78024* a0, Unk_Grid* out) {
    *out = a0->unk_C;
}

//! DllField:0x00078044 f_DllField_00078044 set=fpreg
extern "C" void f_DllField_00078044(Unk_G78044* a0, Unk_Grid* out) {
    *out = a0->unk_C;
}

//! DllField:0x0007F14C f_DllField_0007F14C set=fpreg
extern "C" void f_DllField_0007F14C(Unk_Place7* rows, s32 id, const Unk_Place7* row) {
    if (id < 5) {
        rows[id] = *row;
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x0007F49C f_DllField_0007F49C
extern "C" s32 f_DllField_0007F49C(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    f32 angle = f_DllField_0007F694(a0, a1, a2, a3, a4);
    return static_cast<s32>(angle != 0.0f ? angle * 0.055555556f : 0.0f);
}

//! DllField:0x000840DC f_DllField_000840DC
extern "C" bool f_DllField_000840DC(Unk_At840DC* a0, s32 id, void* part) {
    if (id >= 0) {
        Unk_Row14* row = &a0->unk_8C[id];
        if (row->unk_8 >= 0 && row->unk_0 == part) {
            return true;
        }
    }
    return false;
}

//! DllField:0x00086AD4 f_DllField_00086AD4 set=fpreg
extern "C" void f_DllField_00086AD4(Unk_G86AD4* a0, Unk_Grid* out) {
    *out = a0->unk_C;
}

//! DllField:0x00086C60 f_DllField_00086C60 set=fpreg
extern "C" void f_DllField_00086C60(Unk_G86C60* a0, Unk_Grid* out) {
    *out = a0->unk_C;
}

//! DllField:0x00089C18 f_DllField_00089C18 set=fpreg
extern "C" void f_DllField_00089C18(Unk_Head8* a0, const Unk_Head8* a1) {
    Unk_Grid* to = &a0->unk_8;
    *to = a1->unk_8;
}

//! DllField:0x0008ADEC f_DllField_0008ADEC set=fpreg
extern "C" void f_DllField_0008ADEC(Unk_G8ADEC* a0, Unk_Grid* out) {
    *out = a0->unk_8;
}

//! DllField:0x0008BBE4 f_DllField_0008BBE4 set=fpreg
extern "C" u32 f_DllField_0008BBE4(Unk_AtDA9AC* a0, const Unk_Vec* place) {
    u8 z = static_cast<s32>(place->z / a0->unk_C);
    u8 x = static_cast<s32>(place->x / a0->unk_C);
    return z | (x << 8);
}

//! DllField:0x0008F50C f_DllField_0008F50C set=fpreg
extern "C" void f_DllField_0008F50C(Unk_Head8* a0, const Unk_Head8* a1) {
    a0->unk_8 = a1->unk_8;
}

//! DllField:0x00095210 ScrCmd_DelTrainerObj
extern "C" s32 ScrCmd_DelTrainerObj(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    bool on = args[2] != 0;
    f_DllField_000036D0(f_DllField_00001048()->unk_C->unk_64, static_cast<s16>(id), on);
    return 0;
}

//! DllField:0x000971CC f_DllField_000971CC
extern "C" void f_DllField_000971CC(Unk_At971CC* a0) {
    void** parts = a0->unk_4;
    if (parts[0] != 0) {
        f_DllField_00000240(parts[0]);
        parts[0] = 0;
    }
    if (parts[2] != 0) {
        f_DllField_00000240(parts[2]);
        parts[2] = 0;
    }
}

//! DllField:0x000D8F50 f_DllField_000D8F50 set=fpreg
extern "C" bool f_DllField_000D8F50(Unk_AtD8F50* a0, Unk_Camera* out) {
    out->unk_0 = a0->unk_84;
    out->unk_20 = a0->unk_A4;
    return true;
}

//! DllField:0x000DA790 f_DllField_000DA790 set=fpreg
extern "C" void f_DllField_000DA790(Unk_GDA790* a0, Unk_Grid* out) {
    *out = a0->unk_8;
}

//! DllField:0x000E24AC f_DllField_000E24AC
extern "C" void f_DllField_000E24AC(Unk_V3C* a0, void* a1) {
    a0->vf3C();
    a0->vf34(a1);
}

//! DllField:0x000E4E88 f_DllField_000E4E88
extern "C" u32 f_DllField_000E4E88(Unk_AtE4E88* a0, void* out) {
    Unk_NumberRow* row = f_DllField_000037B8(a0->unk_C, a0->unk_10);
    f_DllField_00002BE0(out, 0, row->unk_0, row->unk_8);
    return 8;
}

//! DllField:0x000E9748 f_DllField_000E9748
extern "C" f32 f_DllField_000E9748(u8* part) {
    Unk_AtE9748* self = reinterpret_cast<Unk_AtE9748*>(part - 0x698);
    if (f_DllField_00000BD0(self->unk_C) == 0) {
        return 0.0f;
    }
    return f_DllField_00090560(f_DllField_00000BD0(self->unk_C));
}

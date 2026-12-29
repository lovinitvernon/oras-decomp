#include "types.h"

// Asks about the ways, the sides and the people of a map (names are guesses, but ScrCmd_ ones are the game's).
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_CtxI;
struct Unk_StageI;
struct Unk_WayI;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, u32 a1);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000B88(const Vec3* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C00(void* a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000D60(void* a0, void* a1, u32* a2);
void f_DllField_00000DC0(void* a0, void* a1);
Unk_CtxI* f_DllField_00001048();
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001918(void* a0, Vec3* a1, Vec3* a2);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
u8* f_DllField_000030B8(void* a0, u32 a1, u32 a2);
u32 f_DllField_00003308(void* a0);
Unk_StageI* f_DllField_00003310(void* a0, void* a1);
void f_DllField_00003318(void* a0, void* a1, void* a2, u32 a3, u32 a4);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
u32 f_DllField_00004280(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004308(u32 a0);
u32 f_DllField_000045C8(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32* a6);
void f_DllField_000045D0(void* a0, u32 a1, u32 a2);
u32 f_DllField_000048B0(void* a0, void* a1, void* a2, u32 a3, s32 a4);
u32 f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_0007DC4C(void* a0, void* a1, u32 a2);
u32 f_DllField_0007DD5C(void* a0, u32 a1, void* a2, void* a3);
void f_DllField_0007DE7C(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0007E168(void* a0);
void f_DllField_00084D40(void* a0, const void* a1, u32 a2, u32 a3, s32 a4, u32 a5);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

extern "C" void* data_005F46F0;
extern const Unk_WayI data_DllField_000F31A0[];

struct Unk_C3 : Vec3 {
    Unk_C3() {}
    Unk_C3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_C3(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Unk_C3& operator+=(const Vec3& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
};

struct Unk_HasCI {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_ViewI {
    u8* unk_0;
    u8 pad_4[0x24];
    void* unk_28;
};

struct Unk_FieldI {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_ViewI* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_CtxI {
    u8 pad_0[0xC];
    Unk_FieldI* unk_C;
    void* unk_10;
};

struct Unk_StageI {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Has90I {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_At5FC38 {
    u8 pad_0[0x44];
    Unk_Has90I* unk_44;
};

struct Unk_Has1CB {
    u8 pad_0[0x1C];
    u8 unk_1C;
};

struct Unk_Has28I {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_FoeI {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Has28I* unk_1C;
    u8 pad_20[0xC];
    Unk_Has1CB* unk_2C;
    u8 pad_30[0x10];
    void* unk_40;
};

struct Unk_MixI {
    u8 pad_0[0xA8];
};

struct Unk_At97EA0 {
    u8 pad_0[0x4];
    Unk_HasCI* unk_4;
};

struct Unk_MapI {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Has10CI {
    u8 pad_0[0x10C];
    Unk_MapI* unk_10C;
};

struct Unk_BaseI {
    u8* unk_0;
    u8 pad_4[0x18];
    void* unk_1C;
};

struct Unk_StepI {
    u8 pad_0[0x38];
};

struct Unk_At8A268 {
    u8 pad_0[0x4];
    void* unk_4;
    Unk_BaseI* unk_8;
    u8 pad_C[0x4];
    Unk_Has10CI* unk_10;
    Unk_HasCI* unk_14;
    u8 pad_18[0x18];
    void* unk_30;
};

struct Unk_AtA30F0 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_Has10CI* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

struct Unk_Has94I {
    u8 pad_0[0x94];
    void* unk_94;
};

struct Unk_HasAA4I {
    u8 pad_0[0xAA4];
    Unk_Has94I* unk_AA4;
};

struct Unk_Has100J {
    u8 pad_0[0x100];
    Unk_HasAA4I* unk_100;
};

struct Unk_WayI {
    u32 unk_0[5];
};

struct Unk_At36654 {
    Unk_Has100J* unk_0;
    u8 pad_4[0x24];
    s16 unk_28;
    u16 unk_2A;
    u8 pad_2C[0x4];
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
    u32 unk_3C;
};

static Unk_StageI* AddStage(void* list, void* process) {
    void* room = f_DllField_000001F8(0x2C, reinterpret_cast<u32>(f_DllField_00000C18(list)));
    Unk_StageI* stage = room != 0 ? f_DllField_00003310(room, f_DllField_00000C18(list)) : 0;
    stage->unk_14 = process;
    f_DllField_00000C28(list, stage);
    return stage;
}

static u8* RowOfT(void* table) {
    if (!f_DllField_00004280(table, 3, 0)) {
        return 0;
    }
    return f_DllField_000030B8(table, 3, 0);
}

//! DllField:0x00036654 f_DllField_00036654 set=fpreg
extern "C" void f_DllField_00036654(Unk_At36654* a0) {
    void* model = a0->unk_0->unk_100->unk_AA4;
    if (a0->unk_0->unk_100->unk_AA4->unk_94 != 0) {
        model = a0->unk_0->unk_100->unk_AA4->unk_94;
    }
    if (a0->unk_30 == 4 && a0->unk_38 >= 2 && a0->unk_3C >= 2) {
        Unk_C3 to;
        Unk_C3 from;
        f_DllField_00001918(model, &from, &to);
        to = Unk_C3(to.x - from.x, to.y - from.y, to.z - from.z);
        to.y = 0.0f;
        u32 side = f_DllField_00000B88(&to);
        if (side < 4) {
            f_DllField_00084D40(a0, &data_DllField_000F31A0[side], 1, 5, a0->unk_28, a0->unk_2A != 0);
        } else if (side < 8) {
            f_DllField_00084D40(a0, &data_DllField_000F31A0[side], 2, 3, a0->unk_28, a0->unk_2A != 0);
        }
    }
}

//! DllField:0x0005FC38 ScrCmd_SecretBaseCallPcEvent set=fpreg
extern "C" s32 ScrCmd_SecretBaseCallPcEvent(Unk_At5FC38* a0, const s32* a1) {
    u16 id = a1[1];
    u16 kind = a1[2];
    Unk_FieldI* field = f_DllField_00001048()->unk_C;
    Unk_ViewI* view = field->unk_1C;
    void* hold = a0->unk_44->unk_90;
    if (f_DllField_00001C38(view->unk_28) != 0xA) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (f_DllField_00003308(view->unk_0 + 0x20400) == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        void* list = field->unk_18;
        void* world = field->unk_48;
        Unk_StageI* stage = AddStage(list, f_DllField_00000C10(data_005F46F0, 0));
        f_DllField_00003318(stage, world, hold, id, kind);
    }
    return 0;
}

//! DllField:0x0008A268 f_DllField_0008A268 set=fpreg
extern "C" u32 f_DllField_0008A268(Unk_At8A268* a0, u32 a1, u32 a2) {
    u8* base = a0->unk_8->unk_0 + 0x13140;
    void* other = a0->unk_8->unk_1C;
    u32 more;
    u32 id;
    if (a2 == 0) {
        id = f_DllField_000045C8(other, base, a0->unk_30, a1, 0, 1, &more);
    } else {
        Unk_Has10CI* holder = a0->unk_10;
        Unk_HasCI* mover = a0->unk_14;
        void* actor = mover->unk_C;
        Unk_StepI step;
        f_DllField_0008F6EC(&step, holder->unk_10C->unk_7C, holder->unk_10C);
        f_DllField_00000CA8(actor, a1, &step, 1);
        bool open;
        {
            u32 kind;
            f_DllField_00000D60(actor, &step, &kind);
            open = f_DllField_00004308(kind) & 1;
        }
        if (!open) {
            return 0;
        }
        id = f_DllField_000045C8(other, base, a0->unk_30, a1, 1, 1, &more);
    }
    if (id == 0xFFFF || id == 0x7D0 || id == 0) {
        return 0;
    }
    if (a2 != 0) {
        f_DllField_000020F8(a0->unk_14->unk_C, a1);
    }
    f_DllField_000045D0(a0->unk_4, id, more);
    return 1;
}

//! DllField:0x00097EA0 f_DllField_00097EA0 set=fpreg
extern "C" u32 f_DllField_00097EA0(Unk_At97EA0* a0, Unk_FoeI* a1, u32 a2, u32 a3, u32 a4) {
    f_DllField_00000C00(a0->unk_4->unk_C);
    Unk_MixI mix;
    f_DllField_0007E168(&mix);
    u8* row = RowOfT(a1->unk_1C->unk_28);
    if (row == 0) {
        return 0;
    }
    u32 rest = row[a2] - 1;
    if (rest == 0) {
        return 0;
    }
    f_DllField_0007DE7C(&mix, a1, 1, a3, a2, a1->unk_2C->unk_1C);
    u32 part = f_DllField_0007DD5C(&mix, rest + a4, a1->unk_40, a0->unk_4);
    if (part <= f_DllField_00000BF8(0x64)) {
        return 0;
    }
    if (!f_DllField_0007DC4C(&mix, row, 3)) {
        return 0;
    }
    void* log = a1->unk_18;
    return f_DllField_000048B0(log, a1, &mix, 1, -1);
}

//! DllField:0x000A30F0 f_DllField_000A30F0
extern "C" u32 f_DllField_000A30F0(Unk_AtA30F0* a0) {
    Unk_StepI step;
    Unk_StepI place;
    f_DllField_0008F6EC(&step, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00090314(&place, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000DC0(a0->unk_C, &step);
    f32 turn = f_DllField_000013F8(a0->unk_C);
    f_DllField_00001A90(&step, &place);
    void* way = f_DllField_00003FC8(a0->unk_8, a0->unk_C, &place, 0, turn, 3.40282347e+38f, 259.200012f, 2);
    if (way != 0) {
        if (!f_DllField_00004E08(a0->unk_8, a0->unk_C, way, 0)) {
            return 0;
        }
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00003FA0(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        a0->unk_F6 = 0;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    return 1;
}

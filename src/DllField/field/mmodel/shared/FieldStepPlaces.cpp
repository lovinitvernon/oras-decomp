#include "types.h"

// Steps that move a part to the place in front of an actor.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Map7C;
struct Unk_Place38;
struct Unk_Motion;
struct Unk_GmX;
struct Unk_Key16;
struct Unk_Pane28;
struct Unk_Row12;
struct Unk_Row18;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Motion* f_DllField_00000BD0(void* a0);
void f_DllField_00000D08(void* a0, Unk_Place38* a1);
void f_DllField_00000DD0(void* a0, u32 a1, Unk_Place38* a2, u32 a3);
Unk_GmX* f_DllField_00001048();
s32 f_DllField_000013E8(void* a0);
void f_DllField_00002198(Unk_Motion* a0, const Vec3* a1, f32 a2);
void* f_DllField_000022B8(void* a0, u32 a1);
void f_DllField_00082534(void* a0, u8 a1, u32 a2, u32 a3);
void* f_DllField_0008C078(void* a0);
void f_DllField_0008EBE0(Unk_Motion* a0, u32 a1, u32 a2);
void f_DllField_0008F0B4(Unk_Place38* a0, Vec3* a1);
void f_DllField_00090314(Unk_Place38* a0, void* a1, Unk_Map7C* a2);
}

extern const Unk_Row12 data_DllField_000F1428[];
extern const Unk_Row18 data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FD004[];
extern const u32 data_DllField_000FD00C[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

struct Unk_Map7C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Place38 {
    u32 unk_0[14];
};

struct Unk_Motion {
    u8 pad_0[0x1D8];
    u8 unk_1D8;
    u8 pad_1D9[0x7];
    u8 unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
    u8 pad_1E8[0x3C];
    u32 unk_224;
    u8 pad_228[0x8];
    Vec3 unk_230;
    u8 unk_23C;
    u8 pad_23D[0x7];
    f32 unk_244;
};

struct Unk_Fd {
    u8 pad_0[0x10C];
    Unk_Map7C* unk_10C;
};

struct Unk_GmXc {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x2C];
    Unk_Fd* unk_48;
    u8 pad_4C[0x18];
    f32 unk_64;
};

struct Unk_GmX {
    u8 pad_0[0xC];
    Unk_GmXc* unk_C;
    void* unk_10;
};

struct Unk_S18x {
    u8 pad_0[0x10];
    Unk_Fd* unk_10;
    u8 pad_14[0x4];
    Unk_Map7C* unk_18;
};

struct Unk_Act {
    u8 pad_0[0x8B4];
    Unk_S18x* unk_8B4;
};

struct Unk_Key16 {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_Pane28 {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;

    void Place(const Vec3& place) {
        unk_28 = place;
        unk_B7 &= 0xCF;
    }
};

struct Unk_Row12 {
    u32 unk_0[3];
};

struct Unk_Row18 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[4];
};

extern "C" const Unk_Row12 data_DllField_000F1428[];
extern "C" const Unk_Row18 data_DllField_000F9988[];
extern "C" const u32 data_DllField_000FD90C[][7];
extern "C" const u32 data_DllField_000FD004[];
extern "C" const u32 data_DllField_000FD00C[][7];
extern "C" const u32 data_DllField_000F407C[];
extern "C" const u32 data_DllField_000F409C[];
extern "C" const u8 data_DllField_000F7580[];

struct Unk_H90 {
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_H44 {
    u8 pad_0[0x90];
    Unk_H90* unk_90;
};

struct Unk_At7F694 {
    u8 pad_0[0x44];
    Unk_H44* unk_44;
};

struct Unk_StepW {
    Unk_Act* unk_0;
    u8 pad_4[6];
    u8 unk_A;
    u8 pad_B[5];
    u8 unk_10[0x1E];
    s8 unk_2E;
};

struct Unk_WorkW {
    u8 pad_0[0x1E];
    s8 unk_1E;
};

static void MoveToB(Unk_Motion* motion, const Vec3& place) {
    motion->unk_230.x = place.x;
    motion->unk_230.y = place.y;
    motion->unk_230.z = place.z;
    if (motion->unk_1D8) {
        f_DllField_00002198(motion, &motion->unk_230, motion->unk_244);
    }
}

#pragma pack(push, 4)
#pragma pack(pop)

static void SetMotion(Unk_Motion* motion, u32 id) {
    motion->unk_1E0 = 1;
    motion->unk_1E4 = id;
}

//! DllField:0x00047E94 f_DllField_00047E94 set=fpreg
extern "C" s32 f_DllField_00047E94(Unk_StepW* a0) {
    Unk_WorkW* work = reinterpret_cast<Unk_WorkW*>(a0->unk_10);
    f_DllField_00082534(a0, a0->unk_A, 4, 9);
    Unk_Act* actor = a0->unk_0;
    work->unk_1E = 4;
    Unk_Motion* motion = f_DllField_00000BD0(actor);
    if (motion != 0) {
        if (motion->unk_23C != 7 && motion->unk_224 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_Fd* field = actor->unk_8B4->unk_10;
        Unk_Place38 place;
        f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
        f_DllField_00000DD0(actor, a0->unk_A, &place, 1);
        Vec3 at;
        f_DllField_0008F0B4(&place, &at);
        at.y += 24.0f;
        MoveToB(motion, at);
        f_DllField_0008EBE0(motion, 0, 0);
        SetMotion(motion, work->unk_1E + 4);
    }
    return 1;
}

//! DllField:0x0004804C f_DllField_0004804C set=fpreg
extern "C" s32 f_DllField_0004804C(Unk_StepW* a0) {
    Unk_WorkW* work = reinterpret_cast<Unk_WorkW*>(a0->unk_10);
    f_DllField_00082534(a0, a0->unk_A, 8, 9);
    Unk_Act* actor = a0->unk_0;
    work->unk_1E = 4;
    Unk_Motion* motion = f_DllField_00000BD0(actor);
    if (motion != 0) {
        if (motion->unk_23C != 7 && motion->unk_224 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_Fd* field = actor->unk_8B4->unk_10;
        Unk_Place38 place;
        f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
        f_DllField_00000DD0(actor, a0->unk_A, &place, 3);
        Vec3 at;
        f_DllField_0008F0B4(&place, &at);
        at.y += 24.0f;
        MoveToB(motion, at);
        f_DllField_0008EBE0(motion, 0, 0);
        SetMotion(motion, work->unk_1E + 8);
    }
    return 1;
}

//! DllField:0x0007F694 f_DllField_0007F694 set=fpreg
extern "C" f32 f_DllField_0007F694(Unk_At7F694* a0, s32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_H44* own = a0->unk_44;
    Unk_GmX* game = f_DllField_00001048();
    Unk_H90* who = own->unk_90;
    if (a1 == -1) {
        a1 = who->unk_10 != 0 ? static_cast<s16>(f_DllField_000013E8(who->unk_10)) : 0;
    }
    Unk_Fd* field = game->unk_C->unk_48;
    void* actor = f_DllField_000022B8(f_DllField_0008C078(field), a1);
    if (actor == 0) {
        return 0.0f;
    }
    Unk_Place38 place;
    f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
    if (a3 == 9) {
        f_DllField_00000D08(actor, &place);
    } else {
        f_DllField_00000DD0(actor, a3, &place, a4);
    }
    Vec3 at;
    f_DllField_0008F0B4(&place, &at);
    switch (a2) {
    case 0:
        return at.x;
    case 1:
        return at.y;
    case 2:
        return at.z;
    default:
        f_DllField_00000330(0, 0, 0);
        return at.x;
    }
}

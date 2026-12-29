#include "types.h"

// A body that takes over the turn of the body it rides on (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Has8;
struct Unk_Four4;
struct Unk_SpotP;
struct Unk_MotionP;

extern "C" {
void f_DllField_000017B0(void* a0, const Vec3* a1);
void f_DllField_00083DFC(void* a0, u32 a1);
void f_DllField_00083FE8(void* a0, Vec3* a1);
void f_DllField_00084678(void* a0, Vec3* a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_Has8 {
    u8 pad_0[0x8];
    u8 unk_8;
};

struct Unk_Four4 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_SpotP {
    u16 unk_0;
    Vec3 unk_4;
    f32 unk_10;
    Vec3 unk_14;
    Vec3 unk_20;
};

struct Unk_MotionP {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};

extern "C" const u32 data_DllField_000F6E04[];
extern "C" const u8 data_DllField_000F49F0[];

struct Unk_DrawnP {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    void* unk_8;
};

struct Unk_BodyP {
    u8 pad_0[0x15C];
    Vec3 unk_15C;
    u8 pad_168[0x64];
    Unk_BodyP* unk_1CC;
    u8 pad_1D0[0x8];
    bool unk_1D8;
    u8 pad_1D9[0x1];
    bool unk_1DA;
    u8 pad_1DB[0x19];
    u32 unk_1F4;
    u8 unk_1F8;
    u8 pad_1F9[0x3];
    void* unk_1FC;
    u8 pad_200[0x9C];
    u8 unk_29C;
    u8 pad_29D[0xF];
    Vec3 unk_2AC;
};

static bool Same(const Vec3& a, const Vec3& b) {
    return a.x == b.x && a.y == b.y && a.z == b.z;
}

static void SetTurn(Unk_BodyP* a0, const Vec3& turn) {
    if (!a0->unk_1D8) {
        Unk_DrawnP* drawn = reinterpret_cast<Unk_DrawnP*>(&a0->unk_1F4);
        if (drawn->unk_4 == 1) {
            f_DllField_000017B0(drawn->unk_8, &turn);
        }
        return;
    }
    a0->unk_15C.x = turn.x;
    a0->unk_15C.y = turn.y;
    a0->unk_15C.z = turn.z;
    if (!Same(a0->unk_2AC, turn)) {
        a0->unk_29C = 1;
        a0->unk_2AC = turn;
    }
}

static const Vec3* TurnOf(const Unk_BodyP* part) {
    return part->unk_1D8 ? &part->unk_15C : 0;
}

//! DllField:0x00038D5C f_DllField_00038D5C set=fpreg
extern "C" void f_DllField_00038D5C(Unk_BodyP* a0, u32 a1) {
    if (a0->unk_1CC != 0 && !a0->unk_1DA) {
        Vec3 at;
        f_DllField_00084678(a0->unk_1CC, &at);
        const Vec3* from = TurnOf(a0->unk_1CC);
        Vec3 turn;
        turn.x = from->x;
        turn.y = from->y;
        turn.z = from->z;
        f_DllField_00083FE8(a0, &at);
        SetTurn(a0, turn);
        f_DllField_00083DFC(a0, a1);
    }
}

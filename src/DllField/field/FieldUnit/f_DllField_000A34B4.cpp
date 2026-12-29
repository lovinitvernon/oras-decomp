// file: src/DllField/field/FieldUnit/f_DllField_000A34B4.cpp
#include "Unk_Vector3.h"

// The class is the game's; every other name is a guess: only the offsets and the calls are the game's.
struct Unk_Character;
struct Unk_Turn { f32 unk_0[9]; };
struct Unk_Shadow { u8 pad_0[0xF4]; u32 unk_F4; };
struct Unk_Ride {
    void Clear() { unk_2F4 = 0; }
    u8 pad_0[4];
    s8 unk_4;
    u8 pad_5[0x173];
    u8 unk_178;
    u8 pad_179[0x17B];
    u8 unk_2F4;
};
struct Unk_Player {
    u8 pad_0[0xAA0];
    Unk_Shadow* unk_AA0;
    u8 pad_AA4[0xE50 - 0xAA4];
    Unk_Ride unk_E50;
};
struct Unk_World { u8 pad_0[0x100]; Unk_Player* unk_100; };

extern "C" {
void f_DllField_00000C68(Unk_Character* character, const Vec3& v);
void f_DllField_00000C70(Unk_Character* character, const Vec3& v);
void f_DllField_00003F98(Unk_Character* character, u32 a1);
void f_DllField_00000C60(Unk_Character* character);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
void f_DllField_00003F90(Unk_Character* character, Unk_Turn* turn);
u8 f_DllField_00000C30(Unk_Character* character);
const Vec3* f_DllField_00000B78(u32 way);
void f_DllField_00000B80(Vec3* to, const Unk_Turn* turn, const Vec3* from);
}

namespace field {
class FieldUnit;
}
extern "C" void f_DllField_000A25E4(field::FieldUnit* me, u32 on, bool still, f32 rate);
extern "C" void f_DllField_0008E5B0(field::FieldUnit* me, const Vec3* way, u32 a2);

namespace field {
class FieldUnit {
public:
    virtual void vf0();
    virtual ~FieldUnit();
    virtual void vf3();
    virtual void vf4(u32 on, u32 motion);

    u8 pad_4[8];
    Unk_Character* unk_C;
    u32 unk_10;
    u8 unk_14;
    u8 pad_15[9];
    u16 unk_1E;
    u32 unk_20;
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_World* unk_34;
    u32 unk_38;
    u32 unk_3C;
    u8 pad_40[0x10];
    u16 unk_50;
    u8 pad_52[0x44];
    u8 unk_96;
    u8 pad_97[6];
    u8 unk_9D;
};
}

//! DllField:0x000A34B4 _ZN5field9FieldUnit3vf4Ejj set=fpreg
static inline void Stop(Unk_Character* const& character) {
    f_DllField_00000C68(character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(character, Unk_Vector3(0.0f, 0.0f, 0.0f));
}
static inline bool IsHeld(const Unk_World* world) {
    const Unk_Player* player = world->unk_100;
    return player->unk_E50.unk_4 == -1 || player->unk_E50.unk_178 == 1;
}
void field::FieldUnit::vf4(u32 on, u32 motion) {
    switch (unk_24) {
    case 1:
        Stop(unk_C);
        break;
    case 2:
        f_DllField_00003F98(unk_C, 3);
        unk_50 = 0;
        break;
    case 12:
        unk_38 = 0;
        unk_3C = 0;
        break;
    }
    f_DllField_00000C60(unk_C);
    f_DllField_00001F00(unk_C, motion);
    unk_14 = 0;
    f_DllField_00000C68(unk_C, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(unk_C, Unk_Vector3(0.0f, 0.0f, 0.0f));
    if (IsHeld(unk_34)) {
        return;
    }
    f_DllField_000A25E4(this, on, unk_1E == 0, 0.7f);
    if (on != 0) {
        if (unk_1E != 0) {
            unk_34->unk_100->unk_E50.Clear();
            if ((IsHeld(unk_34) || unk_96 == 9) && unk_24 != 3) {
                Unk_Turn turn;
                Vec3 way;
                f_DllField_00003F90(unk_C, &turn);
                f_DllField_00000B80(&way, &turn, f_DllField_00000B78(f_DllField_00000C30(unk_C)));
                f_DllField_0008E5B0(this, &way, 1);
            }
        }
        if (unk_9D != 0) {
            Unk_Shadow* shadow = unk_34->unk_100->unk_AA0;
            if (shadow->unk_F4 != 0) {
                shadow->unk_F4 = 0;
            }
            unk_9D = 0;
        }
    }
}

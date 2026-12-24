#include "DllSequence/Command.h"

// Commands that read their fields and then change them: degrees to radians, bytes to fractions, a number to
// the position it stands for.

struct Unk_Words {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

void f_DllSequence_000001A0(void* reader, Vec3* value, u32 count);
void f_DllSequence_000001A8(void* reader, f32* value, u32 count);
void f_DllSequence_000001D8(void* reader, u32* value, u32 count);
void f_DllSequence_00000388(void* reader, char* text, u32 size, u32 count);

class Unk_CommandMoveModelProg : public Unk_Command {
public:
    Unk_Words unk_2C;
};

//! DllSequence:0x000087B0 f_DllSequence_000087B0
void f_DllSequence_000087B0(Unk_CommandMoveModelProg* self, void* reader) {
    u32 number = 0;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2C = reinterpret_cast<Unk_Words*>(self->m_system->m_positions)[number];
}

class Unk_CommandTrModelMoveProg : public Unk_Command {
public:
    u8 pad_2B[0xD];
    Unk_Words unk_38;
};

//! DllSequence:0x0000C9B8 f_DllSequence_0000C9B8
void f_DllSequence_0000C9B8(Unk_CommandTrModelMoveProg* self, void* reader) {
    u32 number = 0;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_38 = reinterpret_cast<Unk_Words*>(self->m_system->m_positions)[number];
}

class Unk_CommandMoveParticleProg : public Unk_Command {
public:
    Unk_Words unk_2C;
};

//! DllSequence:0x0000D690 f_DllSequence_0000D690
void f_DllSequence_0000D690(Unk_CommandMoveParticleProg* self, void* reader) {
    u32 number = 0;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2C = reinterpret_cast<Unk_Words*>(self->m_system->m_positions)[number];
}

class Unk_CommandMovePokeModelProg : public Unk_Command {
public:
    Unk_Words unk_2C;
};

//! DllSequence:0x0000E5BC f_DllSequence_0000E5BC
void f_DllSequence_0000E5BC(Unk_CommandMovePokeModelProg* self, void* reader) {
    u32 number = 0;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2C = reinterpret_cast<Unk_Words*>(self->m_system->m_positions)[number];
}

class Unk_CommandFieldModelMoveProg : public Unk_Command {
public:
    Unk_Words unk_2C;
};

//! DllSequence:0x0000F1C4 f_DllSequence_0000F1C4
void f_DllSequence_0000F1C4(Unk_CommandFieldModelMoveProg* self, void* reader) {
    u32 number = 0;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2C = reinterpret_cast<Unk_Words*>(self->m_system->m_positions)[number];
}

class Unk_CommandRotateModel : public Unk_Command {
public:
    Vec3 unk_2C;
};

//! DllSequence:0x0000715C f_DllSequence_0000715C
void f_DllSequence_0000715C(Unk_CommandRotateModel* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    self->unk_2C.x *= 0.017453292f;
    self->unk_2C.y *= 0.017453292f;
    self->unk_2C.z *= 0.017453292f;
}

class Unk_CommandTrModelRotate : public Unk_Command {
public:
    Vec3 unk_2C;
};

//! DllSequence:0x000096CC f_DllSequence_000096CC
void f_DllSequence_000096CC(Unk_CommandTrModelRotate* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    self->unk_2C.x *= 0.017453292f;
    self->unk_2C.y *= 0.017453292f;
    self->unk_2C.z *= 0.017453292f;
}

class Unk_CommandRotatePokeModel : public Unk_Command {
public:
    Vec3 unk_2C;
};

//! DllSequence:0x0000C498 f_DllSequence_0000C498
void f_DllSequence_0000C498(Unk_CommandRotatePokeModel* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    self->unk_2C.x *= 0.017453292f;
    self->unk_2C.y *= 0.017453292f;
    self->unk_2C.z *= 0.017453292f;
}

class Unk_CommandFieldModelRotate : public Unk_Command {
public:
    Vec3 unk_2C;
};

//! DllSequence:0x0000D120 f_DllSequence_0000D120
void f_DllSequence_0000D120(Unk_CommandFieldModelRotate* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    self->unk_2C.x *= 0.017453292f;
    self->unk_2C.y *= 0.017453292f;
    self->unk_2C.z *= 0.017453292f;
}

class Unk_CommandChangeEdgeColor : public Unk_Command {
public:
    u8 pad_2B[0x5];
    Vec3 unk_30;
    Vec3 unk_3C;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000B894 f_DllSequence_0000B894 set=fpreg
void f_DllSequence_0000B894(Unk_CommandChangeEdgeColor* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_30, 1);
    f_DllSequence_000001A0(reader, &self->unk_3C, 1);
    self->unk_30.x *= 0.003921569f;
    self->unk_30.y *= 0.003921569f;
    self->unk_30.z *= 0.003921569f;
    self->unk_3C.x *= 0.003921569f;
    self->unk_3C.y *= 0.003921569f;
    self->unk_3C.z *= 0.003921569f;
}

class Unk_CommandMotionBlurColor : public Unk_Command {
public:
    u8 unk_2B;
    Vec3 unk_2C;
};

//! DllSequence:0x0000BE10 f_DllSequence_0000BE10
void f_DllSequence_0000BE10(Unk_CommandMotionBlurColor* self, void* reader) {
    u32 number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2B = number;
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    self->unk_2C.x *= 0.003921569f;
    self->unk_2C.y *= 0.003921569f;
    self->unk_2C.z *= 0.003921569f;
}

class Unk_CommandMotionBlurControl : public Unk_Command {
public:
    u8 unk_2B;
    f32 unk_2C;
};

//! DllSequence:0x0000E508 f_DllSequence_0000E508
void f_DllSequence_0000E508(Unk_CommandMotionBlurControl* self, void* reader) {
    u32 number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2B = number;
    f_DllSequence_000001A8(reader, &self->unk_2C, 1);
}

class Unk_CommandMotionBlur : public Unk_Command {
public:
    u8 unk_2B;
    u8 unk_2C;
    u8 pad_2D[0x3];
    u32 unk_30;
    f32 unk_34;
};

//! DllSequence:0x000060F0 f_DllSequence_000060F0
void f_DllSequence_000060F0(Unk_CommandMotionBlur* self, void* reader) {
    u32 number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2B = number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_2C = number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->unk_30 = number;
    f_DllSequence_000001A8(reader, &self->unk_34, 1);
}

class Unk_CommandCreateLayout : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

//! DllSequence:0x000073E8 f_DllSequence_000073E8
void f_DllSequence_000073E8(Unk_CommandCreateLayout* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    u32 number;
    f_DllSequence_000001D8(reader, &number, 1);
    self->m_system->unk_26D = number != 0;
}

class Unk_CommandTrModelCreate : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    bool unk_38;
    u8 pad_39[0x7];
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
};

//! DllSequence:0x00009264 f_DllSequence_00009264
void f_DllSequence_00009264(Unk_CommandTrModelCreate* self, void* reader) {
    self->unk_38 = false;
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
    f_DllSequence_000001D8(reader, &self->unk_48, 1);
}

class Unk_CommandCreatePokeModel : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    bool unk_40;
};

//! DllSequence:0x0000B9E4 f_DllSequence_0000B9E4
void f_DllSequence_0000B9E4(Unk_CommandCreatePokeModel* self, void* reader) {
    self->unk_40 = false;
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
}

class Unk_CommandFieldModelChangePartMotion : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    s32 unk_34;
};

//! DllSequence:0x00011F94 f_DllSequence_00011F94
void f_DllSequence_00011F94(Unk_CommandFieldModelChangePartMotion* self, void* reader) {
    self->unk_34 = -1;
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
}

class Unk_CommandLightColor : public Unk_Command {
public:
    char unk_2B[0x21];
    Vec3 unk_4C;
    Vec3 unk_58;
    Vec3 unk_64;
    Vec3 unk_70;
};

//! DllSequence:0x00006000 f_DllSequence_00006000
void f_DllSequence_00006000(Unk_CommandLightColor* self, void* reader) {
    f_DllSequence_00000388(reader, self->unk_2B, 0x20, 1);
    f_DllSequence_000001A0(reader, &self->unk_4C, 1);
    f_DllSequence_000001A0(reader, &self->unk_58, 1);
    f_DllSequence_000001A0(reader, &self->unk_64, 1);
    f_DllSequence_000001A0(reader, &self->unk_70, 1);
}

class Unk_CommandPaneFollowModel : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    char unk_38[0x10];
};

//! DllSequence:0x0000C20C f_DllSequence_0000C20C
void f_DllSequence_0000C20C(Unk_CommandPaneFollowModel* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_00000388(reader, self->unk_38, 0x10, 1);
}

class Unk_CommandPokeModelFollowModel : public Unk_Command {
public:
    u32 unk_2C;
    char unk_30[0x10];
    u8 pad_40[0x4];
    u32 unk_44;
    u32 unk_48;
};

//! DllSequence:0x000105BC f_DllSequence_000105BC
void f_DllSequence_000105BC(Unk_CommandPokeModelFollowModel* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_00000388(reader, self->unk_30, 0x10, 1);
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
    f_DllSequence_000001D8(reader, &self->unk_48, 1);
}

class Unk_CommandScalePane : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    f32 unk_34;
    f32 unk_38;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x00005A34 f_DllSequence_00005A34 set=fpreg
void f_DllSequence_00005A34(Unk_CommandScalePane* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    Vec3 scale;
    f_DllSequence_000001A0(reader, &scale, 1);
    self->unk_34 = scale.x;
    self->unk_38 = scale.y;
}

class Unk_CommandMoveModelVisible : public Unk_Command {
public:
    u32 unk_2C[5];
};

//! DllSequence:0x0000D5B4 f_DllSequence_0000D5B4
void f_DllSequence_0000D5B4(Unk_CommandMoveModelVisible* self, void* reader) {
    for (s32 i = 0; i < 5; i++) {
        f_DllSequence_000001D8(reader, &self->unk_2C[i], 1);
    }
}

#include "DllSequence/Command.h"
#include "Vec3.h"

// Commands that read their fields from the sequence's data, one call for each, in the order of the data.
// The fields' names are guesses: only the offsets, the types and the order are the game's.

void f_DllSequence_000001D8(void* reader, u32* value, u32 count);
void f_DllSequence_000001A8(void* reader, f32* value, u32 count);
void f_DllSequence_000001A0(void* reader, Vec3* value, u32 count);

class Unk_CommandBloom : public Unk_Command {
public:
    Vec3 unk_2C;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
    Vec3 unk_44;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
};

//! DllSequence:0x00000FD4 f_DllSequence_00000FD4
void f_DllSequence_00000FD4(Unk_CommandBloom* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    f_DllSequence_000001A8(reader, &self->unk_38, 1);
    f_DllSequence_000001A8(reader, &self->unk_3C, 1);
    f_DllSequence_000001A8(reader, &self->unk_40, 1);
    f_DllSequence_000001A0(reader, &self->unk_44, 1);
    f_DllSequence_000001A8(reader, &self->unk_50, 1);
    f_DllSequence_000001A8(reader, &self->unk_54, 1);
    f_DllSequence_000001A8(reader, &self->unk_58, 1);
}

class Unk_Command3DParam : public Unk_Command {
public:
    u32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
};

//! DllSequence:0x00001AA0 f_DllSequence_00001AA0
void f_DllSequence_00001AA0(Unk_Command3DParam* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001A8(reader, &self->unk_30, 1);
    f_DllSequence_000001A8(reader, &self->unk_34, 1);
    f_DllSequence_000001A8(reader, &self->unk_38, 1);
    f_DllSequence_000001A8(reader, &self->unk_3C, 1);
    f_DllSequence_000001A8(reader, &self->unk_40, 1);
}

class Unk_CommandCreateLight : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u8 pad_34[0x1C];
    u32 unk_50;
};

//! DllSequence:0x00006528 f_DllSequence_00006528
void f_DllSequence_00006528(Unk_CommandCreateLight* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_50, 1);
}

class Unk_CommandCreateModel : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 pad_3C[0x24];
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
};

//! DllSequence:0x00006884 f_DllSequence_00006884
void f_DllSequence_00006884(Unk_CommandCreateModel* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_60, 1);
    f_DllSequence_000001D8(reader, &self->unk_64, 1);
    f_DllSequence_000001D8(reader, &self->unk_68, 1);
}

class Unk_CommandDepthOfField : public Unk_Command {
public:
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
};

//! DllSequence:0x000076F4 f_DllSequence_000076F4
void f_DllSequence_000076F4(Unk_CommandDepthOfField* self, void* reader) {
    f_DllSequence_000001A8(reader, &self->unk_2C, 1);
    f_DllSequence_000001A8(reader, &self->unk_30, 1);
    f_DllSequence_000001A8(reader, &self->unk_34, 1);
    f_DllSequence_000001A8(reader, &self->unk_38, 1);
    f_DllSequence_000001A8(reader, &self->unk_3C, 1);
    f_DllSequence_000001A8(reader, &self->unk_40, 1);
}

class Unk_CommandCreateModelMM : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u8 pad_38[0x24];
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
};

//! DllSequence:0x00007CBC f_DllSequence_00007CBC
void f_DllSequence_00007CBC(Unk_CommandCreateModelMM* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_5C, 1);
    f_DllSequence_000001D8(reader, &self->unk_60, 1);
    f_DllSequence_000001D8(reader, &self->unk_64, 1);
}

class Unk_CommandMoveCameraAbs : public Unk_Command {
public:
    Vec3 unk_2C;
    u8 pad_38[0x18];
    Vec3 unk_50;
};

//! DllSequence:0x000082BC f_DllSequence_000082BC
void f_DllSequence_000082BC(Unk_CommandMoveCameraAbs* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    f_DllSequence_000001A0(reader, &self->unk_50, 1);
}

class Unk_CommandMoveCameraRel : public Unk_Command {
public:
    Vec3 unk_2C;
    u8 pad_38[0x18];
    Vec3 unk_50;
};

//! DllSequence:0x0000850C f_DllSequence_0000850C
void f_DllSequence_0000850C(Unk_CommandMoveCameraRel* self, void* reader) {
    f_DllSequence_000001A0(reader, &self->unk_2C, 1);
    f_DllSequence_000001A0(reader, &self->unk_50, 1);
}

class Unk_CommandPlayAnimation : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u8 pad_34[0x4];
    u32 unk_38;
};

//! DllSequence:0x00008C00 f_DllSequence_00008C00
void f_DllSequence_00008C00(Unk_CommandPlayAnimation* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
}

class Unk_CommandBgSystemCreate : public Unk_Command {
public:
    u8 pad_2B[0xD];
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    f32 unk_44;
    Vec3 unk_48;
};

//! DllSequence:0x00009A90 f_DllSequence_00009A90
void f_DllSequence_00009A90(Unk_CommandBgSystemCreate* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    f_DllSequence_000001A8(reader, &self->unk_44, 1);
    f_DllSequence_000001A0(reader, &self->unk_48, 1);
}

class Unk_CommandCreateParticle : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u8 pad_3C[0x10];
    u32 unk_4C;
};

//! DllSequence:0x0000AB04 f_DllSequence_0000AB04
void f_DllSequence_0000AB04(Unk_CommandCreateParticle* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_4C, 1);
}

class Unk_CommandSetTrainerPane : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
};

//! DllSequence:0x0000B41C f_DllSequence_0000B41C
void f_DllSequence_0000B41C(Unk_CommandSetTrainerPane* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
}

class Unk_CommandPlayGMPAnimationPoke : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u8 pad_34[0x4];
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
};

//! DllSequence:0x0001013C f_DllSequence_0001013C
void f_DllSequence_0001013C(Unk_CommandPlayGMPAnimationPoke* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
}

class Unk_CommandTrModelChangePartMotion : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
};

//! DllSequence:0x00011600 f_DllSequence_00011600
void f_DllSequence_00011600(Unk_CommandTrModelChangePartMotion* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
}

class Unk_CommandPokeModelFrameCreateByPokSizeGroup : public Unk_Command {
public:
    u8 pad_2B[0x5];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u32 unk_4C;
};

//! DllSequence:0x000128F4 f_DllSequence_000128F4
void f_DllSequence_000128F4(Unk_CommandPokeModelFrameCreateByPokSizeGroup* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
    f_DllSequence_000001D8(reader, &self->unk_48, 1);
    f_DllSequence_000001D8(reader, &self->unk_4C, 1);
}

class Unk_CommandPokeModelFrameCreateByPokSizeGroupEx : public Unk_Command {
public:
    u8 pad_2B[0x5];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u8 pad_48[0x8];
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
};

//! DllSequence:0x00012C20 f_DllSequence_00012C20
void f_DllSequence_00012C20(Unk_CommandPokeModelFrameCreateByPokSizeGroupEx* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_50, 1);
    f_DllSequence_000001D8(reader, &self->unk_54, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_58, 1);
    f_DllSequence_000001D8(reader, &self->unk_5C, 1);
    f_DllSequence_000001D8(reader, &self->unk_40, 1);
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
    f_DllSequence_000001D8(reader, &self->unk_60, 1);
    f_DllSequence_000001D8(reader, &self->unk_64, 1);
}

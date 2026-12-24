#include "DllSequence/Command.h"

// The fades: how far the command has come is the colour's fourth part.

void f_DllSequence_000002F8(u8 a, f32* color);
f32 f_DllSequence_0000A904(Unk_Command* self);

class Unk_CommandFadeOut : public Unk_Command {
public:
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    bool unk_3C;
};

//! DllSequence:0x00004FE0 f_DllSequence_00004FE0
void f_DllSequence_00004FE0(Unk_CommandFadeOut* self) {
    self->unk_38 = f_DllSequence_0000A904(self);
    f_DllSequence_000002F8(self->unk_3C, &self->unk_2C);
}

class Unk_CommandFadeInEx : public Unk_Command {
public:
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    bool unk_3C;
};

//! DllSequence:0x00005620 f_DllSequence_00005620
void f_DllSequence_00005620(Unk_CommandFadeInEx* self) {
    self->unk_38 = 1.0f - f_DllSequence_0000A904(self);
    f_DllSequence_000002F8(self->unk_3C, &self->unk_2C);
}

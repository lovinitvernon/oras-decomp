#include "DllSequence/Command.h"

// The commands that move and turn what they work on, and a few that set up animations.

struct Unk_Items {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_Row {
    u8 pad_0[0x14];
    void* unk_14;
    void* unk_18;
};

void f_DllSequence_00000198(void* p);
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
bool f_DllSequence_00000430(void* a, void* b);
void f_DllSequence_00000458(void* a, u32 b);
void f_DllSequence_00000468(Unk_Items items);
void f_DllSequence_00000900(void* a, f32 y);
void f_DllSequence_000009C0(u32* a, void* b, void* c, u32 d, u32 e);
void f_DllSequence_00000C08(void* a, u32 b, void* c, void* d);
u32 f_DllSequence_00000C10(void* a, u32 b);
void f_DllSequence_00000C18(void* a, void* b, void* c, void* d, u32 e, u32 f, u32 g);
void* f_DllSequence_00000C38(void* p);

class Unk_CommandMovePokeModelAbs : public Unk_Command {
public:
    Vec3 unk_2C;
    Vec3 unk_38;
    Vec3 unk_44;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000D8CC f_DllSequence_0000D8CC set=fpreg
void f_DllSequence_0000D8CC(Unk_CommandMovePokeModelAbs* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    model->SetPosition(self->unk_2C);
    f_DllSequence_00000900(model->unk_1D4, self->unk_2C.y);
}

class Unk_CommandMovePokeModelRel : public Unk_Command {
public:
    Vec3 unk_2C;
    Vec3 unk_38;
    Vec3 unk_44;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000DA48 f_DllSequence_0000DA48 set=fpreg
void f_DllSequence_0000DA48(Unk_CommandMovePokeModelRel* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    model->SetPosition(self->unk_2C);
    f_DllSequence_00000900(model->unk_1D4, self->unk_2C.y);
}

class Unk_CommandMovePokeModelProg : public Unk_Command {
public:
    Vec3 unk_2C;
    Vec3 unk_38;
    Vec3 unk_44;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000E688 f_DllSequence_0000E688 set=fpreg
void f_DllSequence_0000E688(Unk_CommandMovePokeModelProg* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    model->SetPosition(self->unk_2C);
    f_DllSequence_00000900(model->unk_1D4, self->unk_2C.y);
}

class Unk_CommandChangeModelTexture : public Unk_Command {
public:
    u8 pad_2B[0x11];
    u32 unk_3C;
    u32 unk_40;
    u8 pad_44[0xC];
    Unk_Items unk_50;
    u8 pad_64[0x4];
    u32 unk_68;
};

//! DllSequence:0x0000EC80 f_DllSequence_0000EC80
void f_DllSequence_0000EC80(Unk_CommandChangeModelTexture* self) {
    f_DllSequence_00000458(self->unk_50.unk_0, self->unk_68);
    f_DllSequence_00000468(self->unk_50);
    f_DllSequence_000009C0(&self->unk_40, self->m_system->unk_4, self->m_system->unk_8, self->unk_3C, 0);
}

class Unk_CommandPlayGMPAnimationPoke : public Unk_Command {
public:
    u8 pad_2B[0x19];
    Unk_Row unk_44[3];
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x000102A8 f_DllSequence_000102A8 set=fpreg
bool f_DllSequence_000102A8(Unk_CommandPlayGMPAnimationPoke* self) {
    for (s32 i = 0; i < 3; i++) {
        Unk_Row* row = &self->unk_44[i];
        if (!f_DllSequence_00000430(row->unk_14, &row->unk_18)) {
            return false;
        }
    }
    return true;
}

//! DllSequence:0x00013520 f_DllSequence_00013520
void f_DllSequence_00013520(Unk_Command* self, s32 frame) {
    if (self->m_system->m_frame > frame) {
        f_DllSequence_00000220(0, 0, 0);
        return;
    }
    self->m_system->m_frame = frame;
}

//! DllSequence:0x00013C84 f_DllSequence_00013C84
void f_DllSequence_00013C84(Unk_Command* self, u32 a) {
    f_DllSequence_00000C08(self->m_system->m_depthOfField, a, self->m_system->m_scene, self->m_system->m_camera);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x00013CB4 f_DllSequence_00013CB4 set=fpreg
void f_DllSequence_00013CB4(Unk_Command* self, void* a) {
    if (self->m_system->unk_28A && self->m_system->unk_28C != 0) {
        u32 height = f_DllSequence_00000C10(a, 2);
        u32 width = f_DllSequence_00000C10(a, 0);
        f_DllSequence_00000C18(self->m_system->unk_28C, a, self->m_system->m_scene, self->m_system->m_camera, width, height, self->m_system->unk_78);
    }
}

//! DllSequence:0x00013DF0 f_DllSequence_00013DF0
void f_DllSequence_00013DF0(Unk_Command* self) {
    if (self->m_system->unk_26C) {
        if (self->m_system->unk_268 != 0) {
            f_DllSequence_00000198(f_DllSequence_00000C38(self->m_system->unk_268));
            self->m_system->unk_268 = 0;
        }
        self->m_system->unk_26C = false;
    }
}

//! DllSequence:0x00014264 f_DllSequence_00014264
s32 f_DllSequence_00014264(Unk_Command* self) {
    return self->m_system->m_music == -1 ? self->unk_28 : 1;
}

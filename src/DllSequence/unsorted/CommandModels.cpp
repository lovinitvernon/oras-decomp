#include "DllSequence/Command.h"

// The commands that make, show and animate the models: trainers, pokemon, lights and others.

struct Unk_Time {
    long long m_ticks;

    static Unk_Time FromNanoSeconds(long long time) {
        Unk_Time result;
        result.m_ticks = time;
        return result;
    }
};

struct Unk_TrainerSetup {
    Unk_TrainerSetup() : m_number(0), unk_2(0), unk_3(0), unk_4(0), unk_8(0) {}

    u16 m_number;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
};

static inline void PutTrainer(Unk_CommandEntry* entries, s32 index, Unk_Trainer* trainer) {
    entries[index].m_trainer = trainer;
}

static inline void PutModel(Unk_CommandEntry* entries, s32 index, Unk_CommandModel* model) {
    entries[index].m_model = model;
}

static inline void PutPokeModel(Unk_CommandEntry* entries, s32 index, Unk_PokeModel* model) {
    entries[index].m_pokeModel = model;
}

static inline void SetFieldModel(Unk_CommandEntry* entries, s32 index, Unk_CommandModel* model) {
    entries[index].m_fieldModel = model;
}

s32 f_DllSequence_00000390(void* names, const char* name);
void f_DllSequence_00000398(void* light, Vec3 color);
void f_DllSequence_000003A0(void* light, Vec3 color);
void f_DllSequence_000003A8(void* light, Vec3 color);
void f_DllSequence_000003B0(void* light, Vec3 color);
void f_DllSequence_00000438(void* a, void* b, u32 c, u32 d, u32 e, u32 f);
void f_DllSequence_00000528(u32 a, f32 b);
void f_DllSequence_000005C8(void* trainer, u32 on);
void f_DllSequence_000005E0(void* trainer, void* scene, void* c, s32 d, u32 e, s32 f);
Unk_Trainer* f_DllSequence_000005F0(void* a, void* b, void* c, Unk_TrainerSetup* setup);
void f_DllSequence_000007E0(void* scene, f32 a, f32 b, f32 c, f32 d);
Unk_PokeModel* f_DllSequence_000007F0(void* a, Unk_PokeRecord* poke, void* c, void* d, u32* e);
void f_DllSequence_000007F8(void* model, u32 b, u32 c);
u32 f_DllSequence_000008C0(void* a);
void f_DllSequence_000008C8(void* model);
void f_DllSequence_000008D0(void* a);
void f_DllSequence_000008D8();
void f_DllSequence_000008E0(Unk_Time time);
void f_DllSequence_00000960(void* model, u32 b, u32 c);
void f_DllSequence_00000968(void* model);
void f_DllSequence_00000970(void* model, u32 b);
bool f_DllSequence_000009D8(void* model);
void f_DllSequence_000009E0(void* model);
void f_DllSequence_000009E8(void* model);
void f_DllSequence_000009F0(void* trainer, f32 frames);
void f_DllSequence_00000A28(void* model, f32 a, f32 b);
void f_DllSequence_00000B08(void* model);
void f_DllSequence_00000B10(void* model, Vec3* a, f32 b);
void f_DllSequence_0000A85C(Unk_Command* self, void* b, u32 c, u32* d, void* e, u32 f);

class Unk_CommandCreateModel : public Unk_Command {
public:
    u8 pad_2B[0x15];
    Unk_CommandModel* unk_40;
};

//! DllSequence:0x000069AC f_DllSequence_000069AC
void f_DllSequence_000069AC(Unk_CommandCreateModel* self) {
    PutModel(self->m_entries, self->m_index, self->unk_40);
    self->unk_40->SetVisible(true);
}

class Unk_CommandCreateModelMM : public Unk_Command {
public:
    u8 pad_2B[0x11];
    Unk_CommandModel* unk_3C;
};

//! DllSequence:0x00007DAC f_DllSequence_00007DAC
void f_DllSequence_00007DAC(Unk_CommandCreateModelMM* self) {
    PutModel(self->m_entries, self->m_index, self->unk_3C);
    self->unk_3C->SetVisible(true);
}

class Unk_CommandCreateMonsBall : public Unk_Command {
public:
    u8 pad_2B[0x11];
    Unk_CommandModel* unk_3C;
};

//! DllSequence:0x0000A018 f_DllSequence_0000A018
void f_DllSequence_0000A018(Unk_CommandCreateMonsBall* self) {
    PutModel(self->m_entries, self->m_index, self->unk_3C);
    self->unk_3C->SetVisible(true);
}

class Unk_CommandFieldModelCreate : public Unk_Command {
public:
    u8 pad_2B[0x9];
    Unk_CommandModel* unk_34;
};

//! DllSequence:0x0000CE20 f_DllSequence_0000CE20
void f_DllSequence_0000CE20(Unk_CommandFieldModelCreate* self) {
    SetFieldModel(self->m_entries, self->m_index, self->unk_34);
    self->unk_34->Show(true);
}

//! DllSequence:0x0000CE68 f_DllSequence_0000CE68
void f_DllSequence_0000CE68(Unk_CommandFieldModelCreate* self) {
    if (self->unk_34 != 0) {
        f_DllSequence_000008C8(self->unk_34);
        f_DllSequence_000008D0(self->m_system->unk_5C);
        do {
            f_DllSequence_000008D8();
            f_DllSequence_000008E0(Unk_Time::FromNanoSeconds(1000000));
        } while (f_DllSequence_000008C0(self->m_system->unk_5C) != 0);
    }
}

class Unk_CommandTrModelCreate : public Unk_Command {
public:
    u8 pad_2B[0x5];
    u32 unk_30;
    u8 pad_34[0x4];
    bool unk_38;
    u8 pad_39[0x3];
    Unk_Trainer* unk_3C;
    u8 pad_40[0x8];
    u32 unk_48;
};

//! DllSequence:0x00009374 f_DllSequence_00009374
void f_DllSequence_00009374(Unk_CommandTrModelCreate* self) {
    if (!self->unk_38) {
        PutTrainer(self->m_entries, self->m_index, self->unk_3C);
        f_DllSequence_000005C8(self->unk_3C, 1);
    }
}

class Unk_CommandTrModelRivalCreate : public Unk_Command {
public:
    s32 unk_2C;
    s32 unk_30;
    Unk_Trainer* unk_34;
};

//! DllSequence:0x0000F524 f_DllSequence_0000F524
void f_DllSequence_0000F524(Unk_CommandTrModelRivalCreate* self) {
    PutTrainer(self->m_entries, self->m_index, self->unk_34);
    f_DllSequence_000005C8(self->unk_34, 1);
}

class Unk_CommandTrModelPlayerCreate : public Unk_Command {
public:
    s32 unk_2C;
    s32 unk_30;
    Unk_Trainer* unk_34;
};

//! DllSequence:0x0000FFE4 f_DllSequence_0000FFE4
void f_DllSequence_0000FFE4(Unk_CommandTrModelPlayerCreate* self) {
    PutTrainer(self->m_entries, self->m_index, self->unk_34);
    f_DllSequence_000005C8(self->unk_34, 1);
}

//! DllSequence:0x0000F5A8 f_DllSequence_0000F5A8
void f_DllSequence_0000F5A8(Unk_CommandTrModelRivalCreate* self) {
    f_DllSequence_000005C8(self->unk_34, 0);
    if (self->unk_2C == -1) {
        self->unk_2C = self->m_system->unk_18;
    }
    f_DllSequence_000005E0(self->unk_34, self->m_system->m_scene, self->m_system->unk_1C, self->unk_2C, 1, -1);
}

//! DllSequence:0x00010044 f_DllSequence_00010044
void f_DllSequence_00010044(Unk_CommandTrModelPlayerCreate* self) {
    f_DllSequence_000005C8(self->unk_34, 0);
    if (self->unk_30 == -1) {
        self->unk_30 = self->m_system->unk_18;
    }
    f_DllSequence_000005E0(self->unk_34, self->m_system->m_scene, self->m_system->unk_1C, self->unk_30, 1, -1);
}

//! DllSequence:0x000094E0 f_DllSequence_000094E0
void f_DllSequence_000094E0(Unk_CommandTrModelCreate* self) {
    if (!self->unk_38) {
        Unk_TrainerSetup setup;
        setup.m_number = self->unk_30;
        setup.unk_3 = 2;
        if (self->unk_48 == 1) {
            setup.unk_8 = 1;
        } else if (self->unk_48 == 2) {
            setup.unk_8 = 2;
        }
        self->unk_3C = f_DllSequence_000005F0(self->m_system->unk_268, self->m_system->unk_4, self->m_system->unk_8, &setup);
    }
}

class Unk_CommandCreatePokeModel : public Unk_Command {
public:
    u32 unk_2C;
    u8 pad_30[0x10];
    bool unk_40;
    u8 pad_41[0x3];
    Unk_PokeModel* unk_44;
    u32 unk_48;
};

//! DllSequence:0x0000BB28 f_DllSequence_0000BB28
void f_DllSequence_0000BB28(Unk_CommandCreatePokeModel* self) {
    if (!self->unk_40) {
        PutPokeModel(self->m_entries, self->m_index, self->unk_44);
        f_DllSequence_000007F8(self->unk_44, 1, 1);
    }
}

class Unk_CommandCreatePokeModelGMP : public Unk_Command {
public:
    u8 pad_2B[0x5];
    u32 unk_30;
    u8 pad_34[0x8];
    bool unk_3C;
    u8 pad_3D[0x3];
    void* unk_40;
    Unk_PokeModel* unk_44;
    u32 unk_48;
};

//! DllSequence:0x0000EEC0 f_DllSequence_0000EEC0
void f_DllSequence_0000EEC0(Unk_CommandCreatePokeModelGMP* self) {
    if (!self->unk_3C) {
        PutPokeModel(self->m_entries, self->m_index, self->unk_44);
        f_DllSequence_000007F8(self->unk_44, 1, 1);
    }
}

//! DllSequence:0x0000BA90 f_DllSequence_0000BA90
void f_DllSequence_0000BA90(Unk_CommandCreatePokeModel* self) {
    if (!self->unk_40) {
        self->unk_44 = f_DllSequence_000007F0(self->m_system->unk_40, &self->m_system->m_pokes[self->unk_2C], self->m_system->unk_8, self->m_system->unk_8, &self->unk_48);
    }
}

class Unk_CommandCreatePokeModelByParam : public Unk_Command {
public:
    u8 pad_2B[0x19];
    Unk_PokeModel* unk_44;
    u32 unk_48;
    u8 pad_4C[0x38];
    Unk_PokeRecord unk_84;
};

//! DllSequence:0x00010E70 f_DllSequence_00010E70
void f_DllSequence_00010E70(Unk_CommandCreatePokeModelByParam* self) {
    self->unk_44 = f_DllSequence_000007F0(self->m_system->unk_40, &self->unk_84, self->m_system->unk_8, self->m_system->unk_8, &self->unk_48);
}

//! DllSequence:0x0000F3E0 f_DllSequence_0000F3E0
void f_DllSequence_0000F3E0(Unk_Command* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    if (model != 0 && !f_DllSequence_000009D8(model)) {
        f_DllSequence_000009E0(model);
    }
}

class Unk_CommandPlayAttackAnimePoke : public Unk_Command {
public:
    bool unk_2B;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000FD64 f_DllSequence_0000FD64 set=fpreg
void f_DllSequence_0000FD64(Unk_CommandPlayAttackAnimePoke* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    if (model != 0 && self->unk_2B && f_DllSequence_000009D8(model)) {
        f_DllSequence_00000960(model, 0, 0);
        f_DllSequence_00000970(model, 1);
        self->unk_2B = false;
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x0000FDD0 f_DllSequence_0000FDD0 set=fpreg
void f_DllSequence_0000FDD0(Unk_CommandPlayAttackAnimePoke* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    if (model != 0) {
        f_DllSequence_000009E8(model);
        f_DllSequence_00000968(model);
        f_DllSequence_00000970(model, 0);
        self->unk_2B = true;
    }
}

//! DllSequence:0x0001058C f_DllSequence_0001058C
void f_DllSequence_0001058C(Unk_Command* self) {
    f_DllSequence_00000A28(self->GetEntry()->m_pokeModel, 0.0f, 1.0f);
}

class Unk_CommandPokeModelColorShaderAnime : public Unk_Command {
public:
    u8 pad_2B[0x5];
    Vec3 unk_30;
    f32 unk_3C;
    Vec3 unk_40;
    f32 unk_4C;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x00011CF4 f_DllSequence_00011CF4 set=fpreg
void f_DllSequence_00011CF4(Unk_CommandPokeModelColorShaderAnime* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    if (model != 0) {
        f_DllSequence_00000B08(model);
        f_DllSequence_00000B10(model, &self->unk_40, self->unk_4C);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSequence:0x00011D3C f_DllSequence_00011D3C set=fpreg
void f_DllSequence_00011D3C(Unk_CommandPokeModelColorShaderAnime* self) {
    Unk_PokeModel* model = self->m_entries[self->m_index].m_pokeModel;
    if (model != 0) {
        f_DllSequence_00000B08(model);
        f_DllSequence_00000B10(model, &self->unk_30, self->unk_3C);
    }
}

class Unk_CommandParticleStop : public Unk_Command {
public:
    f32 unk_2C;
};

//! DllSequence:0x00007ADC f_DllSequence_00007ADC
void f_DllSequence_00007ADC(Unk_CommandParticleStop* self) {
    u32 particle = self->m_entries[self->m_index].unk_10;
    if (particle != 0) {
        f_DllSequence_00000528(particle, self->unk_2C);
    }
}

//! DllSequence:0x0000FE3C f_DllSequence_0000FE3C
void f_DllSequence_0000FE3C(Unk_Command* self) {
    Unk_Trainer* trainer = self->m_entries[self->m_index].m_trainer;
    if (trainer != 0 && self->m_system->unk_80 != 0) {
        s32 frame = self->GetFrame();
        if (frame > 0) {
            f_DllSequence_000009F0(trainer, frame);
        }
    }
}

class Unk_CommandLightColor : public Unk_Command {
public:
    char unk_2B[0x21];
    Vec3 unk_4C;
    Vec3 unk_58;
    Vec3 unk_64;
    Vec3 unk_70;
};

//! DllSequence:0x00006068 f_DllSequence_00006068
void f_DllSequence_00006068(Unk_CommandLightColor* self) {
    Unk_LightList* lights = &self->m_system->m_lightList;
    s32 number = f_DllSequence_00000390(lights->m_names, self->unk_2B);
    if (number != -1) {
        f_DllSequence_00000398(lights->m_lights[number], self->unk_4C);
        f_DllSequence_000003A0(lights->m_lights[number], self->unk_58);
        f_DllSequence_000003A8(lights->m_lights[number], self->unk_64);
        f_DllSequence_000003B0(lights->m_lights[number], self->unk_70);
    }
}

class Unk_CommandCreateLight : public Unk_Command {
public:
    u8 pad_2B[0x9];
    u32 unk_34;
    u32 unk_38;
    void* unk_3C;
    void* unk_40;
};

//! DllSequence:0x0000675C f_DllSequence_0000675C
void f_DllSequence_0000675C(Unk_CommandCreateLight* self) {
    f_DllSequence_00000438(self->unk_3C, self->m_system->unk_8, self->unk_34, 0, 0, 0);
    f_DllSequence_00000438(self->unk_40, self->m_system->unk_8, self->unk_38, 0, 0, 0);
}

class Unk_CommandChangeEdgeColor : public Unk_Command {
public:
    u8 pad_2B[0x5];
    Vec3 unk_30;
    Vec3 unk_3C;
};

//! DllSequence:0x0000B99C f_DllSequence_0000B99C
void f_DllSequence_0000B99C(Unk_CommandChangeEdgeColor* self) {
    f_DllSequence_000007E0(self->m_system->m_scene, self->unk_3C.x, self->unk_3C.y, self->unk_3C.z, 0.0f);
}

//! DllSequence:0x0000B9BC f_DllSequence_0000B9BC
void f_DllSequence_0000B9BC(Unk_CommandChangeEdgeColor* self) {
    f_DllSequence_000007E0(self->m_system->m_scene, self->unk_30.x, self->unk_30.y, self->unk_30.z, 0.0f);
}

class Unk_CommandCreateParticle : public Unk_Command {
public:
    u32 unk_2C;
    u8 pad_30[0x18];
    u32 unk_48;
};

//! DllSequence:0x0000AEEC f_DllSequence_0000AEEC
void f_DllSequence_0000AEEC(Unk_CommandCreateParticle* self) {
    f_DllSequence_0000A85C(self, self->m_system->unk_280, self->unk_2C, &self->unk_48, self->m_system->unk_8->unk_4, 1);
}

class Unk_CommandChangeCameraAnime : public Unk_Command {
public:
    u32 unk_2C;
    u8 pad_30[0x14];
    u32 unk_44;
};

//! DllSequence:0x0000E15C f_DllSequence_0000E15C
void f_DllSequence_0000E15C(Unk_CommandChangeCameraAnime* self) {
    f_DllSequence_0000A85C(self, self->m_system->unk_280, self->unk_2C, &self->unk_44, self->m_system->unk_8->unk_4, 1);
}

class Unk_CommandDepthOfFieldParamAnime : public Unk_Command {
public:
    u32 unk_2C;
    u8 pad_30[0xC];
    u32 unk_3C;
};

//! DllSequence:0x000112B0 f_DllSequence_000112B0
void f_DllSequence_000112B0(Unk_CommandDepthOfFieldParamAnime* self) {
    f_DllSequence_0000A85C(self, self->m_system->unk_280, self->unk_2C, &self->unk_3C, self->m_system->unk_8->unk_4, 1);
}

//! DllSequence:0x0000F170 f_DllSequence_0000F170
void f_DllSequence_0000F170(Unk_CommandCreatePokeModelGMP* self) {
    if (!self->unk_3C) {
        f_DllSequence_0000A85C(self, self->m_system->unk_280, self->unk_30, &self->unk_48, self->m_system->m_heap, 1);
        self->unk_40 = 0;
    }
}

class Unk_CommandCreatePokeModelVRAM : public Unk_Command {
public:
    u32 unk_2C;
    u32 unk_30;
    u8 pad_34[0x4];
    bool unk_38;
    u8 pad_39[0x3];
    u32 unk_3C;
    u8 pad_40[0x4];
    u32 unk_44;
};

//! DllSequence:0x0000FA88 f_DllSequence_0000FA88
void f_DllSequence_0000FA88(Unk_CommandCreatePokeModelVRAM* self) {
    if (!self->unk_38) {
        if (self->unk_2C != 3) {
            self->unk_3C = 1;
        } else {
            f_DllSequence_0000A85C(self, self->m_system->unk_280, self->unk_30, &self->unk_44, self->m_system->m_heap, 1);
            self->unk_3C = 0;
        }
    }
}

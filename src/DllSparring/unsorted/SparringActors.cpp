#include "types.h"
#include "Vec3.h"

// Actors, models and hits of the Super Training sparring. All names are guesses.

struct Unk_SparVec4 {
    f32 x, y, z, w;
};

struct Unk_SparMatrix {
    f32 m[3][4];
};

class Unk_SparObject {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* a, const void* b, const void* c);
    virtual void vf3();
    virtual void vf4(u32 a, u32 b);
    virtual void vf5(u32 a);
    virtual void vf6(f32 a);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a, s32 b, u32 c, s32 d);
    virtual void vf10(u32 a);
    virtual void vf11();
    virtual void vf12(const Unk_SparVec4* a, u32 b);
    virtual void vf13(const Unk_SparVec4* a, f32 b);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a);
    virtual void vf17();
    virtual void vf18(u32 a);
    virtual u32 vf19();
    virtual void vf20(s32 a, u32 b, u32 c);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_SparMatrix* vf26(u32 a);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u32 a, u32 b);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);

    u8 pad_4[0xB4];
    s32 unk_B8;
};

struct Unk_SparGroup {
    u8 pad_0[0x38];
    void* unk_38;
};

// An actor's model. Its virtual functions reach only as far as they are used here.
class Unk_SparModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a, const Unk_SparVec4* b, u32 c);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a);

    s8 unk_4;
    u8 pad_5[3];
    Unk_SparGroup* m_group;
    u32 unk_C;
    s32 m_number;
};

struct Unk_SparPokemon {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    Vec3 m_scale;
    u8 pad_258[0xDF];
    u8 m_changed;

    void SetPosition(const Vec3& v) { m_position = v; m_changed = 1; }
    void SetRotation(const Vec3& v) { m_rotation = v; m_changed = 1; }
    void SetScale(const Vec3& v) { m_scale = v; m_changed = 1; }
};

struct Unk_SparPokeModel {
    u8 pad_0[0x10];
    Unk_SparPokemon* m_pokemon;
};

struct Unk_SparParticle {
    u8 pad_0[8];
    void* unk_8;
    u8 unk_C[4];
};

struct Unk_SparActor {
    void* unk_0;
    u8 pad_4[8];
    Unk_SparObject* m_model;
    Vec3 m_position;
    Vec3 m_offset;
    u8 pad_28[0x24];
    u8 unk_4C;
    u8 pad_4D[0xB];
    u8 unk_58;
    u8 pad_59[3];
    s32 unk_5C;
    Unk_SparMatrix unk_60;
    u32 unk_90;
    u8 unk_94;
    u8 pad_95[3];
    Vec3 unk_98;
};

class Unk_SparBoss {
public:
    typedef void (Unk_SparBoss::*Step)(u32 a);
    virtual void vf0();

    u32 m_state;
};

extern const Unk_SparBoss::Step data_DllSparring_0001E3D0[];

void f_DllSparring_00000238(u32 a, u32 b, u32 c);
void f_DllSparring_00000290(u32 a, u32 b, s32 c, u32 d);
Unk_SparObject* f_DllSparring_000003C8(Unk_SparGroup* a, s32 b);
void f_DllSparring_000005C0(Unk_SparGroup* a, s32 b, u32 c, u32 d);
s32 f_DllSparring_000006D0(Unk_SparObject* a);
void f_DllSparring_00000750(void* a, u32 b);
void f_DllSparring_00000808(void* a, Unk_SparObject* b, s32 c, s32 d);
u32 f_DllSparring_00000810(Unk_SparGroup* a, s32 b);
void f_DllSparring_00000818(Unk_SparObject* a, u32 b);
void f_DllSparring_00000820(Unk_SparObject* a, u32 b);
void f_DllSparring_00000828(Unk_SparObject* a, u32 b);
void f_DllSparring_00000830(Unk_SparPokemon* a, u32 b, u32 c);
u32 f_DllSparring_00000848(Unk_SparPokemon* a);
void f_DllSparring_00000850(Unk_SparPokemon* a, const void* b, f32 c);
void f_DllSparring_00000858(Unk_SparPokemon* a, u8 b, u32 c);
void f_DllSparring_00000860(Unk_SparPokemon* a, f32 b);
void f_DllSparring_00000870(Unk_SparPokemon* a);
void f_DllSparring_00000878(Unk_SparPokemon* a, u8 b, u32 c);
void f_DllSparring_00000880(Unk_SparPokemon* a, u32 b);
void f_DllSparring_00000888(Unk_SparPokemon* a);
u32 f_DllSparring_000008B8(void* a);
void f_DllSparring_000008C0(void* a, void* b);
void f_DllSparring_000008D8(void* a);
void f_DllSparring_000008E8(void* a, u32 b);
void f_DllSparring_000008F0(void* a, u32 b);
void f_DllSparring_00000910(u8 a, u32 b, u32 c);
void f_DllSparring_00000918(u8 a, u32 b);
void f_DllSparring_000098E0(u32 a, Unk_SparVec4* b);

static Vec3 Sum(const Vec3& a, const Vec3& b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    Vec3 sum;
    sum.x = x;
    sum.y = y;
    sum.z = z;
    return sum;
}

static u32 GetState(Unk_SparPokemon* pokemon) {
    u32 state = 1;
    if (pokemon != 0) {
        state = f_DllSparring_00000848(pokemon);
    }
    return state;
}

static void SetFrame(Unk_SparPokemon* pokemon, f32 frame) {
    if (pokemon != 0) {
        f_DllSparring_00000860(pokemon, frame);
    }
}

static void SetSpeed(Unk_SparObject* model, f32 speed) {
    if (model != 0) {
        model->vf6(speed);
    }
}

//! DllSparring:0x00011054 f_DllSparring_00011054
void f_DllSparring_00011054(Unk_SparModel* self, u32 a) {
    if (self->m_number != -1) {
        f_DllSparring_000003C8(self->m_group, self->m_number)->vf18(a);
    }
}

//! DllSparring:0x000110E0 f_DllSparring_000110E0
u32 f_DllSparring_000110E0(Unk_SparModel* self) {
    u32 result = 1;
    if (self->m_number != -1) {
        result = f_DllSparring_00000810(self->m_group, self->m_number);
    }
    return result;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x00011108 f_DllSparring_00011108 set=fpreg
void f_DllSparring_00011108(Unk_SparModel* self, u32 a, Vec3* out) {
    if (self->m_number != -1) {
        Unk_SparMatrix* matrix = f_DllSparring_000003C8(self->m_group, self->m_number)->vf26(a);
        out->x = matrix->m[0][3];
        out->y = matrix->m[1][3];
        out->z = matrix->m[2][3];
    }
}

//! DllSparring:0x00011154 f_DllSparring_00011154
void f_DllSparring_00011154(Unk_SparModel* self) {
    if (self->m_number != -1) {
        f_DllSparring_000003C8(self->m_group, self->m_number)->vf16(0);
        self->vf10(0);
        f_DllSparring_00000808(self->m_group->unk_38, f_DllSparring_000003C8(self->m_group, self->m_number), 0, -1);
    }
}

//! DllSparring:0x000111C0 f_DllSparring_000111C0
void f_DllSparring_000111C0(Unk_SparModel* self, u32 a, u32 b) {
    if (self->m_number != -1) {
        Unk_SparObject* model = f_DllSparring_000003C8(self->m_group, self->m_number);
        for (s32 i = 0; i < f_DllSparring_000006D0(model); i++) {
            model->vf20(i, b, a);
        }
    }
}

//! DllSparring:0x0001122C f_DllSparring_0001122C
void f_DllSparring_0001122C(Unk_SparModel* self, f32 a) {
    if (self->m_number != -1) {
        Unk_SparObject* model = f_DllSparring_000003C8(self->m_group, self->m_number);
        model->vf53(0, a);
        model->vf53(1, a);
    }
}

//! DllSparring:0x00011334 f_DllSparring_00011334
void f_DllSparring_00011334(Unk_SparModel* self, u32 a, u32 b, u32 c) {
    if (self->m_number != -1) {
        Unk_SparObject* model = f_DllSparring_000003C8(self->m_group, self->m_number);
        f_DllSparring_00000818(model, a);
        f_DllSparring_00000828(model, b);
        f_DllSparring_00000820(model, c);
    }
}

//! DllSparring:0x00011384 f_DllSparring_00011384
void f_DllSparring_00011384(Unk_SparModel* self, u32 a) {
    if (self->m_number != -1) {
        f_DllSparring_000005C0(self->m_group, self->m_number, a, self->unk_C);
    }
}

//! DllSparring:0x0001719C f_DllSparring_0001719C
bool f_DllSparring_0001719C(Unk_SparModel* self) {
    bool result = false;
    if (self->m_number != -1) {
        result = f_DllSparring_000003C8(self->m_group, self->m_number)->vf19() != 0;
    }
    return result;
}

//! DllSparring:0x00011474 f_DllSparring_00011474
void f_DllSparring_00011474(Unk_SparPokeModel* self, u32 a) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_pokemon != 0) {
        f_DllSparring_00000830(self->m_pokemon, a, 1);
    }
}

//! DllSparring:0x000115C4 f_DllSparring_000115C4
u32 f_DllSparring_000115C4(Unk_SparPokeModel* self) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    return GetState(self->m_pokemon);
}

//! DllSparring:0x00011608 f_DllSparring_00011608
void f_DllSparring_00011608(Unk_SparPokeModel* self, const void* a, f32 b) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_pokemon != 0) {
        f_DllSparring_00000850(self->m_pokemon, a, b);
    }
}

//! DllSparring:0x00011664 f_DllSparring_00011664
void f_DllSparring_00011664(Unk_SparPokeModel* self, u32 a, u32 b) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_pokemon != 0) {
        f_DllSparring_00000858(self->m_pokemon, a, b);
    }
}

//! DllSparring:0x000116B4 f_DllSparring_000116B4
void f_DllSparring_000116B4(Unk_SparPokeModel* self) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    SetFrame(self->m_pokemon, 0.0f);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x0001178C f_DllSparring_0001178C set=fpreg
void f_DllSparring_0001178C(Unk_SparPokeModel* self, const Unk_SparVec4* a) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_pokemon != 0) {
        Unk_SparVec4 color;
        color.x = a->x;
        color.y = a->y;
        color.z = a->z;
        color.w = a->w;
        f_DllSparring_00000850(self->m_pokemon, &color, 1.0f);
    }
}

//! DllSparring:0x000118A4 f_DllSparring_000118A4
void f_DllSparring_000118A4(Unk_SparPokeModel* self, u32 a, u32 b) {
    if (self->m_pokemon == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_pokemon != 0) {
        f_DllSparring_00000878(self->m_pokemon, a, 1);
        f_DllSparring_00000880(self->m_pokemon, b);
        f_DllSparring_00000888(self->m_pokemon);
    }
}

//! DllSparring:0x00011800 f_DllSparring_00011800
void f_DllSparring_00011800(Unk_SparModel* self, u32 a, u32 b, u32 c) {
    Unk_SparVec4 rotation;
    f_DllSparring_000098E0(b, &rotation);
    self->vf2(a, &rotation, c);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x00011844 f_DllSparring_00011844 set=fpreg
void f_DllSparring_00011844(Unk_SparPokeModel* self, const Vec3& position, const Vec3& rotation, const Vec3& scale) {
    if (self->m_pokemon != 0) {
        self->m_pokemon->SetPosition(position);
        self->m_pokemon->SetRotation(rotation);
        self->m_pokemon->SetScale(scale);
        f_DllSparring_00000870(self->m_pokemon);
    }
}

//! DllSparring:0x00012648 f_DllSparring_00012648
void f_DllSparring_00012648(Unk_SparBoss* self, u32 a) {
    (self->*data_DllSparring_0001E3D0[self->m_state])(a);
}

//! DllSparring:0x000133BC f_DllSparring_000133BC
bool f_DllSparring_000133BC(Unk_SparParticle* self) {
    return f_DllSparring_000008B8(self->unk_C) != 0;
}

//! DllSparring:0x000133D4 f_DllSparring_000133D4
void f_DllSparring_000133D4(Unk_SparParticle* self) {
    f_DllSparring_000008C0(self->unk_8, self->unk_C);
    f_DllSparring_00000750(self->unk_8, 0xF1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000135F0 f_DllSparring_000135F0 set=fpreg
void f_DllSparring_000135F0(Unk_SparParticle* self, u32 a, u32 b, u32 c) {
    f_DllSparring_000008D8(self->unk_C);
    f_DllSparring_000008F0(self->unk_C, b);
    f_DllSparring_000008E8(self->unk_C, c);
}

//! DllSparring:0x00016CE4 f_DllSparring_00016CE4
void f_DllSparring_00016CE4(Unk_SparActor* self, u32 a) {
    if (self->m_model == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_model != 0) {
        self->m_model->vf10(a);
    }
}

//! DllSparring:0x00016ECC f_DllSparring_00016ECC
void f_DllSparring_00016ECC(Unk_SparActor* self, const Unk_SparVec4* a, u32 b) {
    if (self->m_model == 0) {
        f_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_model != 0) {
        self->m_model->vf12(&static_cast<const Unk_SparVec4&>(Unk_SparVec4(*a)), b);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x00016E5C f_DllSparring_00016E5C set=fpreg
void f_DllSparring_00016E5C(Unk_SparActor* self, const Unk_SparMatrix& matrix) {
    self->unk_60 = matrix;
    self->unk_4C = 1;
}

//! DllSparring:0x00016E84 f_DllSparring_00016E84
void f_DllSparring_00016E84(Unk_SparActor* self) {
    SetSpeed(self->m_model, 0.0f);
}

//! DllSparring:0x00016F58 f_DllSparring_00016F58
void f_DllSparring_00016F58(Unk_SparActor* self, u32 a, u32 b) {
    if (self->unk_58 != 0 && b != 0 && self->unk_5C != -1) {
        f_DllSparring_00000910(self->unk_5C, a, 0);
    } else {
        f_DllSparring_00000290(a, 0, -1, 0);
    }
}

//! DllSparring:0x00016FA8 f_DllSparring_00016FA8
void f_DllSparring_00016FA8(Unk_SparActor* self) {
    if (self->unk_58 != 0 && self->unk_5C != -1) {
        f_DllSparring_00000918(self->unk_5C, 0);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000170AC f_DllSparring_000170AC set=fpreg
void f_DllSparring_000170AC(Unk_SparActor* self, u32 a, u32 b, u32 c, u8 d) {
    if (self->m_model != 0) {
        self->m_model->vf4(a, b);
        self->unk_90 = c;
        self->unk_94 = d;
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000172B4 f_DllSparring_000172B4 set=fpreg
void f_DllSparring_000172B4(Vec3* out, const Unk_SparActor* self) {
    *out = Sum(self->m_position, self->m_offset);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000172F8 f_DllSparring_000172F8 set=fpreg
void f_DllSparring_000172F8(Vec3* out, const Unk_SparActor* self) {
    *out = Sum(self->unk_98, self->m_offset);
}

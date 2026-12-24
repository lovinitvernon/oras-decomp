#include "types.h"

// Steps of the Pokémon-Amie berry game (docs/findings/berry-picker.md). All names are guesses.

struct Unk_NutsVec3 {
    Unk_NutsVec3() {}
    Unk_NutsVec3(const Unk_NutsVec3& other) : x(other.x), y(other.y), z(other.z) {}

    f32 x;
    f32 y;
    f32 z;
};

struct Unk_NutsAnimation {
    u8 pad_0[0x1D0];
    void* unk_1D0;
};

struct Unk_NutsPokemon {
    Unk_NutsAnimation* m_model;
    void* m_data;
    Unk_NutsVec3 m_home;
    Unk_NutsVec3 m_position;
    s32 unk_20;
    s32 unk_24;
    u32 unk_28;
};

struct Unk_NutsModels {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    Unk_NutsPokemon m_pokemon[3];
    u32 unk_90;
    void* m_scene;
};

struct Unk_NutsOwner {
    u8 pad_0[0x18];
    void* unk_18;
    u32 unk_1C;
};

struct Unk_NutsScreen {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_NutsOwner* m_owner;
};

struct Unk_NutsTable9 {
    u32 m_values[9];
};

struct Unk_NutsTable11 {
    u32 m_values[11];
};

struct Unk_NutsTables {
    u8 pad_0[0x24];
    Unk_NutsTable9 unk_24;
    Unk_NutsTable11 unk_48;
};

struct Unk_NutsResult {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* unk_C;
    void* m_layout;
};

struct Unk_NutsResultPane {
    u32 m_pane;
    u8 m_kind;
};

extern const Unk_NutsTables data_DllNuts_0000E400;
extern const Unk_NutsResultPane data_DllNuts_0000E284[];

void* f_DllNuts_000001D8(void* a, u32 b);
void f_DllNuts_000001E0(void* a, void* b, u32 c);
void f_DllNuts_00000210(void* a, void* layout, u8 b);
void f_DllNuts_00000230(void* a, void* b, u32 c);
void f_DllNuts_00000240(void* a, void* layout, u32 pane);
void f_DllNuts_000002D8(u32 a, u32 b, s32 c, u32 d);
void f_DllNuts_000003E8(void* a, u32 b, u32 c);
void f_DllNuts_000004B8(void* a, void* b, u32 c, s32 d);
void f_DllNuts_000004C0(void* a, void* b);
void f_DllNuts_000004F0(void* a, void* layout, u32 pane, const Unk_NutsVec3* v);
void f_DllNuts_00000540(void* a);

static void Place(Unk_NutsModels* self, u8 index, const Unk_NutsVec3& position) {
    self->m_pokemon[index].m_position = position;
}

static void Remove(void* scene, Unk_NutsAnimation* model) {
    if (model->unk_1D0 != 0) {
        f_DllNuts_000004B8(scene, model->unk_1D0, 0, -1);
    }
    f_DllNuts_000004C0(model, scene);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00000708 f_DllNuts_00000708 set=fpreg
Unk_NutsTable9 f_DllNuts_00000708() {
    return data_DllNuts_0000E400.unk_24;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00000728 f_DllNuts_00000728 set=fpreg
Unk_NutsTable11 f_DllNuts_00000728() {
    return data_DllNuts_0000E400.unk_48;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00003780 f_DllNuts_00003780 set=fpreg
u32 f_DllNuts_00003780(Unk_NutsModels* self) {
    for (u32 i = 0; i < 3; i++) {
        Unk_NutsAnimation* model = self->m_pokemon[i].m_model;
        if (model != 0) {
            Remove(self->m_scene, model);
        }
    }
    return 3;
}

//! DllNuts:0x00004C80 f_DllNuts_00004C80
void f_DllNuts_00004C80(Unk_NutsScreen* self) {
    f_DllNuts_000001E0(self->m_layout, f_DllNuts_000001D8(self->m_owner->unk_18, 1), self->m_owner->unk_1C);
    f_DllNuts_00000230(&self->unk_4, self->m_layout, 0);
    f_DllNuts_00000540(self->m_layout);
}

//! DllNuts:0x00004E78 f_DllNuts_00004E78
void f_DllNuts_00004E78(Unk_NutsResult* self) {
    for (u8 i = 0; i < 52; i++) {
        Unk_NutsVec3 position;
        position.x = 210.0f;
        position.y = 90.0f;
        position.z = 0.0f;
        f_DllNuts_000004F0(&self->unk_4, self->m_layout, data_DllNuts_0000E284[i].m_pane, &position);
        f_DllNuts_00000210(&self->unk_4, self->m_layout, data_DllNuts_0000E284[i].m_kind);
        f_DllNuts_00000240(&self->unk_4, self->m_layout, data_DllNuts_0000E284[i].m_pane);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x0000506C f_DllNuts_0000506C set=fpreg
void f_DllNuts_0000506C(Unk_NutsModels* self, u32 index) {
    if (self->m_pokemon[index].unk_20 != -1) {
        return;
    }
    Place(self, index, self->m_pokemon[index].m_home);
    self->m_pokemon[index].unk_20 = 0;
    f_DllNuts_000003E8(self->m_pokemon[index].m_model, 1, 1);
    f_DllNuts_000002D8(0x100034, 0, -1, 0);
}

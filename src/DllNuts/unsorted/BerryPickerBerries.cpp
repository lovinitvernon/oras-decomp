#include "types.h"

// The berries the player drags in the Pokémon-Amie berry game (docs/findings/berry-picker.md). Every name is a guess.

struct Unk_NutsVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_NutsBerry {
    u32 m_kind;
    Unk_NutsVec3 m_home;
    Unk_NutsVec3 m_position;
    bool m_falling;
    s32 unk_20;
};

struct Unk_NutsBerries {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    void* m_owner;
    u8 m_state;
    Unk_NutsBerry m_berries[10];
    s32 m_held;
};

struct Unk_NutsBubble {
    u32 unk_0;
    Unk_NutsVec3 m_position;
    f32 m_width;
    f32 m_height;
    u32 unk_18;
    s32 m_kind;
    s32 m_time;
    u8 m_state;
    u32 unk_28;
};

struct Unk_NutsPane {
    u32 m_pane;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    u8 unk_D;
};

extern const Unk_NutsPane data_DllNuts_0000D064[];

void f_DllNuts_000001E8(void* a, void* layout, u32 b, u32 c, u32 d);
void f_DllNuts_00000210(void* a, void* layout, u32 b);

static inline void Release(Unk_NutsBerries* self) {
    if (self->m_berries[self->m_held].unk_20 == -1) {
        self->m_berries[self->m_held].m_falling = true;
    } else {
        self->m_berries[self->m_held].m_position = self->m_berries[self->m_held].m_home;
    }
    f_DllNuts_00000210(&self->unk_4, self->m_layout, data_DllNuts_0000D064[self->m_held].unk_C);
    f_DllNuts_000001E8(&self->unk_4, self->m_layout, data_DllNuts_0000D064[self->m_held].unk_D, 0, 1);
}

//! DllNuts:0x000022CC f_DllNuts_000022CC
void f_DllNuts_000022CC(Unk_NutsBerries* self) {
    Release(self);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00002348 f_DllNuts_00002348 set=fpreg
void f_DllNuts_00002348(Unk_NutsBerries* self, const Unk_NutsBubble* bubbles, s32 kind) {
    if (kind == -1) {
        return;
    }
    for (s8 i = 0; i < 10u; i++) {
        if (bubbles[i].m_kind == kind) {
            if (bubbles[i].m_state != 2 || bubbles[i].m_time <= 5) {
                return;
            }
            if (bubbles[i].m_kind == 1 && self->m_held != i && bubbles[i].m_time <= 45) {
                return;
            }
            self->m_berries[self->m_held].unk_20 = kind;
            Release(self);
            self->m_state = 0;
        }
    }
}

// file: src/DllField/field/EventDebonScope/f_DllField_00020F0C.cpp
#include "types.h"
#include "Vec3.h"
#include <math.h>

// Steps of field events. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Save {
    u8 pad_0[0x129A0];
    u32 unk_129A0;
};

struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save** m_save;
};

struct Unk_ScopeEvent {
    u8 pad_0[0x18];
    void* m_field;
    void* unk_1C;
    void* m_character;
    void* m_effect;
    u32 m_step;
};

extern "C" {
u32 f_DllField_00000418(void* a0);
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void* f_DllField_00000BD0(void* owner);
void* f_DllField_0008AED4(void* a0, u32 a1);
void f_DllField_00000D98(void* a0, Vec3* a1);
void f_DllField_0008AEB0(void* a0, const Vec3* a1);
void f_DllField_00001378(void* a0, Vec3* a1);
void f_DllField_0008AE90(void* a0, const Vec3* a1);
bool f_DllField_00000DF0(void* a0);
u32 f_DllField_00000C30(void* a0);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
void f_DllField_0008AE0C(void* a0, u32 a1, u32 a2, s32 a3);
}

//! DllField:0x00020F0C f_DllField_00020F0C
extern "C" bool f_DllField_00020F0C(Unk_ScopeEvent* self, Unk_Game* game) {
    bool done = false;
    switch (self->m_step) {
    case 0: {
        bool other = f_DllField_00000418(&(*game->m_save)->unk_129A0) == 1;
        if (!f_DllField_00001370(self->m_field, self->m_character, other ? 0x19 : 0x21, 1)) {
            break;
        }
        self->m_effect = f_DllField_0008AED4(f_DllField_00000BD0(self->m_character), 1);
        Vec3 place;
        f_DllField_00000D98(self->m_character, &place);
        f_DllField_0008AEB0(self->m_effect, &place);
        Vec3 turn;
        f_DllField_00001378(self->m_character, &turn);
        f_DllField_0008AE90(self->m_effect, &turn);
        self->m_step++;
    }
    case 1:
        if (f_DllField_00000DF0(self->m_character)) {
            f_DllField_00001380(self->m_character, 0x9C, f_DllField_00000C30(self->m_character));
            f_DllField_0008AE0C(self->m_effect, 0xEE, 0, 0);
            self->m_step++;
        }
        break;
    case 2:
        if (f_DllField_00000DF0(self->m_character)) {
            self->m_step++;
        }
        break;
    case 3:
        done = true;
        break;
    }
    return done;
}

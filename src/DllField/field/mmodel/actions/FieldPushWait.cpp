#include "types.h"

// A wait step that starts a motion when it ends. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Field {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_Character {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Model {
    u8 pad_0[0x1E0];
    u8 unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 unk_23C;
        u16 unk_23C_both;
    };
    u16 unk_23E;

};

struct Unk_Steps {
    Unk_Character* m_character;
    u32 unk_4;
    u16 unk_8;
    u8 unk_A;
    s32 m_step;
    u8 m_work[0x40];

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }
};

struct Unk_WaitArea {
    u16 unk_0;
    u8 unk_2;
    f32 unk_4[3];
};

extern "C" {
Unk_Model* f_DllField_00000BD0(Unk_Character* a0);
void f_DllField_00001F00(Unk_Character* a0, u32 a1);
void f_DllField_00001FE8(Unk_Character* a0, void* a1);
void f_DllField_00001FF0(Unk_Character* a0);
}

static void StartSix(Unk_Character* character) {
    Unk_Model* model = f_DllField_00000BD0(character);
    if (model != 0) {
        u32 motion = 6;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
}

//! DllField:0x00041258 f_DllField_00041258
extern "C" s32 f_DllField_00041258(Unk_Steps* a0) {
    Unk_WaitArea* area = reinterpret_cast<Unk_WaitArea*>(a0->m_work);
    if (area->unk_0 < 2) {
        ++area->unk_0;
        return 2;
    }
    Unk_Character* character = a0->m_character;
    StartSix(character);
    f_DllField_00001FE8(a0->m_character, area->unk_4);
    f_DllField_00001FF0(character);
    f_DllField_00001F00(a0->m_character, 0x10);
    a0->NextStep();
    return 1;
}

// file: src/DllField/field/mmodel/actions/f_DllField_000485B4.cpp
// The same shape as DllField:0x000408AC with other constants or offsets; type and field names are guesses.
#include "types.h"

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
void f_DllField_00090648(void* a0, u32 a1, Unk_Character* a2);
}

static void ShowMark(Unk_Character* character, u32 mark) {
    f_DllField_00090648(character->unk_8B4->unk_36C0, mark, character);
}

//! DllField:0x000485B4 f_DllField_000485B4
extern "C" s32 f_DllField_000485B4(Unk_Steps* a0) {
    a0->m_work[0] = 0x1;
    ShowMark(a0->m_character, a0->m_work[0]);
    a0->NextStep();
    return 1;
}

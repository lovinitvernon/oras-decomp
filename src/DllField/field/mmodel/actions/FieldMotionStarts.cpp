#include "types.h"

// Steps that start a motion of a character's model. Every name is a guess: only the offsets, the calls and the numbers are the game's.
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
void f_DllField_00082534(Unk_Steps* a0, u8 a1, u32 a2, u32 a3);
void f_DllField_00001F00(Unk_Character* a0, u32 a1);
void f_DllField_00001FF0(Unk_Character* a0);
void f_DllField_000020F8(Unk_Character* a0, u8 a1);
void f_DllField_00090648(void* a0, u32 a1, Unk_Character* a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
}

static void ShowMark(Unk_Character* character, u32 mark) {
    f_DllField_00090648(character->unk_8B4->unk_36C0, mark, character);
}

//! DllField:0x000408AC f_DllField_000408AC
extern "C" s32 f_DllField_000408AC(Unk_Steps* a0) {
    a0->m_work[0] = 0x16;
    ShowMark(a0->m_character, a0->m_work[0]);
    a0->NextStep();
    return 1;
}

//! DllField:0x000454B8 f_DllField_000454B8
extern "C" s32 f_DllField_000454B8(Unk_Steps* a0) {
    a0->m_work[0] = 0x16;
    ShowMark(a0->m_character, a0->m_work[0]);
    a0->NextStep();
    f_DllField_00000328(0xA0126, 0, -1, 0);
    return 1;
}

//! DllField:0x00045B18 f_DllField_00045B18
extern "C" s32 f_DllField_00045B18(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 2;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 2, 9);
    return 1;
}

//! DllField:0x00045B64 f_DllField_00045B64
extern "C" s32 f_DllField_00045B64(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 3;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 3, 9);
    return 1;
}

//! DllField:0x00045BB0 f_DllField_00045BB0
extern "C" s32 f_DllField_00045BB0(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 4;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 4, 9);
    return 1;
}

//! DllField:0x00045BFC f_DllField_00045BFC
extern "C" s32 f_DllField_00045BFC(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 5;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 5, 9);
    return 1;
}

//! DllField:0x00045C48 f_DllField_00045C48
extern "C" s32 f_DllField_00045C48(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 6;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 6, 9);
    return 1;
}

//! DllField:0x00045C94 f_DllField_00045C94
extern "C" s32 f_DllField_00045C94(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 8;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 8, 9);
    return 1;
}

//! DllField:0x00046240 f_DllField_00046240
extern "C" s32 f_DllField_00046240(Unk_Steps* a0) {
    Unk_WaitArea* area = reinterpret_cast<Unk_WaitArea*>(a0->m_work);
    if (area->unk_0 < 2) {
        ++area->unk_0;
        return 2;
    }
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 6;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_000020F8(a0->m_character, area->unk_2);
    f_DllField_00001FF0(a0->m_character);
    f_DllField_00001F00(a0->m_character, 0x10);
    a0->NextStep();
    return 1;
}

//! DllField:0x000463E0 f_DllField_000463E0
extern "C" s32 f_DllField_000463E0(Unk_Steps* a0) {
    Unk_Model* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 4;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_00082534(a0, a0->unk_A, 4, 9);
    f_DllField_00001F00(a0->m_character, 0xA1);
    return 1;
}

//! DllField:0x00049D64 f_DllField_00049D64
extern "C" s32 f_DllField_00049D64(Unk_Steps* a0) {
    a0->m_work[0] = 1;
    ShowMark(a0->m_character, a0->m_work[0]);
    a0->NextStep();
    f_DllField_00000328(0xA005B, 0, -1, 0);
    return 1;
}

//! DllField:0x0009018C f_DllField_0009018C
extern "C" void f_DllField_0009018C(Unk_Model* a0, u32 face) {
    if (a0->unk_23C != 7) {
    a0->unk_23E = face;
    u16 word = a0->unk_23C_both;
    word &= ~0xFF00;
    word |= 0x100;
    a0->unk_23C_both = word;
    }
}

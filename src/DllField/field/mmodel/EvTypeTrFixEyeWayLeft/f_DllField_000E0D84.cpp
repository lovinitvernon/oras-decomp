// file: src/DllField/field/mmodel/EvTypeTrFixEyeWayLeft/f_DllField_000E0D84.cpp
//! DllField:0x000E0D84 f_DllField_000E0D84
#include "types.h"
struct Unk_E0D84_Model { // names are guesses
    u8 unk_0[0x23C];
    union {
        u8 m_state;
        u16 m_word;
    };
    u16 m_count;
};
struct Unk_E0D84_Work {
    void* m_character;
};
extern Unk_E0D84_Model* f_DllField_00000BD0(void* character);
static void Start(Unk_E0D84_Model* model, u16 count) {
    if (model->m_state != 7) {
        model->m_count = count;
        u16 word = model->m_word;
        word &= ~0xFF00;
        word |= 0x100;
        model->m_word = word;
    }
}
extern "C" void f_DllField_000E0D84(void* a0, Unk_E0D84_Work* work) {
    Unk_E0D84_Model* model = f_DllField_00000BD0(work->m_character);
    if (model != 0) {
        u16 count = 0;
        Start(model, count);
    }
}

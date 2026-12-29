// file: src/DllField/field/subscreen/pss/subproc/PssSubProcPlayMenu/f_DllField_000B4754.cpp
#include "types.h"

// Layout guesses; only offsets come from the game.
struct Unk_PlayMenu {
    u8 pad0[0x38];
    u8 m_state;   // +0x38
    u8 m_flag39;  // +0x39
    u8 pad3a[0x48 - 0x3a];
    u8 m_mode48;  // +0x48
};
extern "C" u32 f_DllField_000B4620(Unk_PlayMenu* self);
extern "C" bool f_DllField_00070880(Unk_PlayMenu* self);

static inline u32 CaseOne(Unk_PlayMenu* self) {
    if (f_DllField_00070880(self)) {
        return 0;
    }
    if (self->m_mode48 == 2) {
        return self->m_flag39 == 0 ? 0x1a : 0x1c;
    }
    return self->m_flag39 == 0 ? 0x1d : 0x1e;
}

//! DllField:0x000B4754 f_DllField_000B4754
extern "C" u32 f_DllField_000B4754(Unk_PlayMenu* self) {
    u32 result = 0;
    if (self->m_state == 0) {
        result = f_DllField_000B4620(self);
    } else if (self->m_state == 1) {
        result = CaseOne(self);
    }
    return result;
}

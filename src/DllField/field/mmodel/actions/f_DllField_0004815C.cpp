// file: src/DllField/field/mmodel/actions/f_DllField_0004815C.cpp
#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_AnimationState {
    u8 pad_0[0x23C];
    union {
        u8 m_state;
        u16 m_both;
    };
    u16 m_count;

    void Set(u32 change, u16 count) {
        u8 state = m_state;
        if (state != 7) {
            m_count = count;
            m_both = (m_both & ~0xFF00) | (change << 8);
        }
    }
    void Restart() { Set(1, 0); }
};
struct Unk_WaitWork {
    u8 unk_0[0x1E];
    s8 m_frames;
};
struct Unk_WaitStep {
    void* m_character;
    u8 pad_4[0xC];
    Unk_WaitWork m_work;
};
extern "C" {
Unk_AnimationState* f_DllField_00000BD0(void* character);
s32 f_DllField_000812EC(Unk_WaitStep* step);
}
//! DllField:0x0004815C f_DllField_0004815C set=fpreg
static void Restart(void* character) {
    Unk_AnimationState* state = f_DllField_00000BD0(character);
    if (state != 0) {
        state->Restart();
    }
}
static void SetFrames(Unk_WaitWork* work, s8 frames) {
    work->m_frames = frames;
}
extern "C" s32 f_DllField_0004815C(Unk_WaitStep* step) {
    Unk_WaitWork* work = &step->m_work;
    s8 left = work->m_frames - 1;
    void* character = step->m_character;
    SetFrames(work, left);
    if (left >= 0) {
        return 2;
    }
    if (left == -1) {
        Restart(character);
    }
    return f_DllField_000812EC(step);
}

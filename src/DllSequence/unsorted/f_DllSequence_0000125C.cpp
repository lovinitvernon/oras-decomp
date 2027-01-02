// file: src/main/unsorted/ct_0000125C.cpp
// file: src/main/unsorted/f_DllSequence_0000125C__DllSequence_0x0000125C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

extern "C" void f_DllSequence_000001E0(void* sound, s32 index, f32 value);

struct Unk_System { u8 pad[0x2D8]; s32 m_frame; };
struct Unk_Entry { u32 unk_0; u32 unk_4; u32 unk_8; u32 unk_C; u32 unk_10; void* m_sound; };
struct Unk_Step {
    u8 unk_0[0xC];
    Unk_System* m_system;
    Unk_Entry* m_entries;
    u32 unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
    u8 pad_2B;
    s32 unk_2C;
    s32 unk_30;
    f32 unk_34;
    f32 unk_38;
};

static inline s32 GetFrame(const s32& start, const s32& now) {
    const s32& a = start;
    const s32& b = now;
    if (a <= b) return b - a;
    return -1;
}

static inline void* GetSound(Unk_Entry* entries, s32 index) {
    return entries[index].m_sound;
}

//! DllSequence:0x0000125C f_DllSequence_0000125C
void f_DllSequence_0000125C(Unk_Step* self) {
    f_DllSequence_000001E0(GetSound(self->m_entries, self->m_index), self->m_index,
        (self->unk_34 + self->unk_38 * GetFrame(self->m_firstFrame, self->m_system->m_frame)) * 0.007874016f);
}

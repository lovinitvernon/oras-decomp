// file: src/main/unsorted/sub_0038B2EC__0x0038B2EC.cpp
#include "types.h"
// Removes everything a model holds. All names are guesses.
class Unk_Part { public: virtual ~Unk_Part(); };
struct Unk_PartLists {
    u8 pad_0[2];
    u16 m_count0;
    u8 pad_4[2];
    u16 m_count1;
    u8 pad_8;
    u8 m_count2;
    u8 pad_A;
    u8 m_count3;
    u8 pad_C;
    u8 m_count4;
    u8 pad_E[2];
    Unk_Part** m_parts0;
    Unk_Part** m_parts1;
    Unk_Part** m_parts2;
    Unk_Part** m_parts3;
    Unk_Part** m_parts4;
};
struct Unk_PartOwner { u8 pad_0[0x38]; Unk_PartLists* m_lists; };
extern "C" void sub_00391EB4(Unk_PartOwner* self, Unk_Part* part);
//! 0x0038B2EC sub_0038B2EC
extern "C" void sub_0038B2EC(Unk_PartOwner* self) {
    if (self->m_lists == 0) { return; }
    for (s32 i = 0; i < self->m_lists->m_count4; i++) {
        if (self->m_lists->m_parts4[i] != 0) {
            delete self->m_lists->m_parts4[i];
        }
        self->m_lists->m_parts4[i] = 0;
    }
    self->m_lists->m_count4 = 0;
    for (s32 i = 0; i < self->m_lists->m_count3; i++) {
        sub_00391EB4(self, self->m_lists->m_parts3[i]);
        if (self->m_lists->m_parts3[i] != 0) {
            delete self->m_lists->m_parts3[i];
        }
        self->m_lists->m_parts3[i] = 0;
    }
    self->m_lists->m_count3 = 0;
    for (s32 i = 0; i < self->m_lists->m_count2; i++) {
        sub_00391EB4(self, self->m_lists->m_parts2[i]);
        if (self->m_lists->m_parts2[i] != 0) {
            delete self->m_lists->m_parts2[i];
        }
        self->m_lists->m_parts2[i] = 0;
    }
    self->m_lists->m_count2 = 0;
    for (s32 i = 0; i < self->m_lists->m_count1; i++) {
        sub_00391EB4(self, self->m_lists->m_parts1[i]);
        if (self->m_lists->m_parts1[i] != 0) {
            delete self->m_lists->m_parts1[i];
        }
        self->m_lists->m_parts1[i] = 0;
    }
    self->m_lists->m_count1 = 0;
    for (s32 i = 0; i < self->m_lists->m_count0; i++) {
        sub_00391EB4(self, self->m_lists->m_parts0[i]);
        if (self->m_lists->m_parts0[i] != 0) {
            delete self->m_lists->m_parts0[i];
        }
        self->m_lists->m_parts0[i] = 0;
    }
    self->m_lists->m_count0 = 0;
}

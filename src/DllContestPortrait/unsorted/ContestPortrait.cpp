#include "types.h"

// Class, struct, field, and function names in this file are guesses.

struct __attribute__((packed)) ContestPortraitEntry {
    u16 species;
    u16 form;
    f32 unk_4;
    f32 unk_8;
    f32 unk_c;
};

extern const ContestPortraitEntry data_DllContestPortrait_00001000[];

class ContestPortrait {
public:
    u16 m_index;

    ContestPortrait();
    ~ContestPortrait();
    bool f_DllContestPortrait_00000180(u16 species, u8 form);
    void f_DllContestPortrait_000001D0(ContestPortraitEntry* out, u16 species, u8 form) const;
};

//! DllContestPortrait:0x00000180 f_DllContestPortrait_00000180
bool ContestPortrait::f_DllContestPortrait_00000180(u16 species, u8 form) {
    for (u32 i = 0; i < 0xE6; ++i) {
        if (data_DllContestPortrait_00001000[i].species == species &&
            data_DllContestPortrait_00001000[i].form == form) {
            m_index = static_cast<u16>(i);
            return true;
        }
    }
    return false;
}

//! DllContestPortrait:0x000001D0 f_DllContestPortrait_000001D0
void ContestPortrait::f_DllContestPortrait_000001D0(ContestPortraitEntry* out, u16 species, u8 form) const {
    *out = data_DllContestPortrait_00001000[m_index];
}

//! DllContestPortrait:0x00000204 ContestPortraitC1Ev
ContestPortrait::ContestPortrait() : m_index(0) {}

//! DllContestPortrait:0x00000210 ContestPortraitD1Ev
ContestPortrait::~ContestPortrait() {}

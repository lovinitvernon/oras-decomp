#include "types.h"

// Whether species 0x2D0 is among the species picked or, in a form other than 0, in the team: 0x40 if so, else 0.
// All names are guesses.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
u32 sub_00153310(Unk_Member* member);  // the species
u32 sub_001532D8(Unk_Member* member);  // the form

//! 0x001E9F00 sub_001E9F00
u32 sub_001E9F00(void* a0, Unk_Team* team, u32* species) {
    if (team == 0) {
        return 0;
    }
    if (sub_004D3620(team) == 0) {
        return 0;
    }
    for (s32 i = 0; i < 6; i++) {
        if (species == 0) {
            break;
        }
        if (species[i] == 0x2D0) {
            return 0x40;
        }
    }
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        Unk_Member* member = sub_003B63DC(team, i);
        if (member != 0 && sub_00153310(member) == 0x2D0 && sub_001532D8(member) != 0) {
            if (species != 0) {
                species[i] = 0x2D0;
            }
            return 0x40;
        }
    }
    return 0;
}

#include "types.h"

// Whether a team has neither of two species (0x2D0, 0x2D1). All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_004D38E0(Unk_Team* team, u32 index);
u32 sub_00153310(Unk_Member* member);  // the species
u32 sub_001532D8(Unk_Member* member);  // the form

// The form is asked for and not used: the game calls 0x001532D8 and drops what it returns.
static bool IsBarred(u32 species, u32 form) {
    return species == 0x2D0 || species == 0x2D1;
}

//! 0x0046DA8C sub_0046DA8C set=fpreg
bool sub_0046DA8C(Unk_Team* team) {
    bool isAllowed = true;
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        Unk_Member* member = sub_004D38E0(team, i);
        if (IsBarred(sub_00153310(member), sub_001532D8(member))) {
            isAllowed = false;
            break;
        }
    }
    return isAllowed;
}

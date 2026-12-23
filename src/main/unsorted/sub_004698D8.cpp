#include "types.h"

// Does the same step for every member of a team. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
void sub_0046973C(u32 a0, u32 a1, Unk_Member* member, u32 a3, u32 a4, u32 a5);

//! 0x004698D8 sub_004698D8 set=fpreg
void sub_004698D8(u32 a0, u32 a1, Unk_Team* team, u32 a3, u32 a4) {
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        sub_0046973C(a0, a1, sub_003B63DC(team, i), a3, a4, 0);
    }
}

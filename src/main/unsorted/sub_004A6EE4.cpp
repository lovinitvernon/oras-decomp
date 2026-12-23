#include "types.h"

// Whether a member of the team is in one of three states. All names are guesses.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_004D38E0(Unk_Team* team, u32 index);
bool sub_004D3024(Unk_Member* member, u32 a1);
u32 sub_004D1FA8(Unk_Member* member);
u32 sub_00153310(Unk_Member* member);

struct Unk_Owner4A6EE4 {
    u8 pad_0[0x14];
    Unk_Team* m_team;
};

//! 0x004A6EE4 sub_004A6EE4
bool sub_004A6EE4(Unk_Owner4A6EE4* owner, s32 index) {
    Unk_Team* team = owner->m_team;
    u32 count = sub_004D3620(team);
    if (index < 0 || static_cast<u32>(index) >= count) {
        return false;
    }
    Unk_Member* member = sub_004D38E0(team, index);
    if (sub_004D3024(member, 2)) {
        return false;
    }
    u32 state = sub_004D1FA8(member);
    if (state == 1 || state == 2 || state == 3) {
        sub_00153310(member);
        return true;
    }
    return false;
}

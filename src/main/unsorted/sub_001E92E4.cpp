#include "types.h"

// Does a step for the members of a team, when the owner's record allows it. All names are guesses.

struct Unk_Record1E92E4;
struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
bool sub_004D3024(Unk_Member* member, u32 a1);
void sub_003B51C0(Unk_Member* member);
bool sub_001E87F8(Unk_Record1E92E4* record, u32 a1);
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);  // empty (the linker removed the call)

struct Unk_Owner1E92E4 {
    u8 pad_0[8];
    Unk_Record1E92E4* m_record;
};

//! 0x001E92E4 sub_001E92E4
void sub_001E92E4(Unk_Owner1E92E4* owner, Unk_Team* team) {
    if (owner->m_record == 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (sub_001E87F8(owner->m_record, 0x13)) {
        return;
    }
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        Unk_Member* member = sub_003B63DC(team, i);
        if (!sub_004D3024(member, 2)) {
            sub_003B51C0(member);
        }
    }
}

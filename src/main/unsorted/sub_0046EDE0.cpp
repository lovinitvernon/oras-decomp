#include "types.h"

// Sets a value of the marked members of one species (0x19C). All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
bool sub_004D3024(Unk_Member* member, u32 a1);
u32 sub_00153310(Unk_Member* member);  // the species
void sub_003B4458(Unk_Member* member, u32 value);
void sub_004673C8(u32* a0, Unk_Member* member, u32 a2);

struct Unk_World {
    u8 pad_0[0x13648];
    u32 unk_13648;
};

struct Unk_Owner46EDE0 {
    Unk_World* m_world;
    u8 pad_4[0x10];
    Unk_Team* m_team;
};

//! 0x0046EDE0 sub_0046EDE0 set=fpreg
void sub_0046EDE0(Unk_Owner46EDE0* owner, const bool* isMarked, u32 value) {
    Unk_Team* team = owner->m_team;
    s32 count = sub_004D3620(team);
    for (s32 i = 0; i < count; i++) {
        if (isMarked[i]) {
            Unk_Member* member = sub_003B63DC(team, i);
            if (!sub_004D3024(member, 2) && sub_00153310(member) == 0x19C) {
                sub_003B4458(member, value);
                sub_004673C8(&owner->m_world->unk_13648, member, 1);
            }
        }
    }
}

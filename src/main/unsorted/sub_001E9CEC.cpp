// file: src/main/unsorted/sub_001E9CEC__0x001E9CEC.cpp
#include "types.h"
//! 0x001E9CEC sub_001E9CEC set=fpreg
// The pokemon of a team that the rules let in, each kind once. Struct names are guesses.
struct Unk_Record;
struct Unk_Member;
struct Unk_Team;
struct Unk_Rules { u8 pad_0[8]; Unk_Record* record; };
struct Unk_Table { u8 kinds[8]; s32 none; };
extern "C" {
extern const Unk_Table data_0057A000;
u8 sub_004D3620(const Unk_Team* team);
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
bool sub_001E8D44(Unk_Rules* rules, Unk_Member* member);
s32 sub_001E87F8(const Unk_Record* record, u32 kind);
s32 sub_00153310(Unk_Member* member);
s32 sub_0014FD54(Unk_Member* member);
}
static bool IsFew(Unk_Rules* rules, s32 left) { return sub_001E87F8(rules->record, 3) > left; }
extern "C" u32 sub_001E9CEC(Unk_Rules* rules, Unk_Team* team) {
    s32 count = sub_004D3620(team);
    s32 left = count;
    s32 kinds[6] = {data_0057A000.none, 0, 0, 0, 0, 0};
    s32 levels[6] = {0, 0, 0, 0, 0, 0};
    for (s32 i = 0; i < count; i++) {
        Unk_Member* member = sub_003B63DC(team, i);
        if (!sub_001E8D44(rules, member)) {
            kinds[i] = sub_00153310(member);
            levels[i] = sub_0014FD54(member);
        } else {
            left--;
            kinds[i] = -1;
        }
    }
    if (!sub_001E87F8(rules->record, 8) && count > 1) {
        for (s32 i = 0; i < count - 1; i++) {
            for (s32 j = i + 1; j < count; j++) {
                if (kinds[i] == kinds[j] && kinds[i] != -1) {
                    if (levels[i] > levels[j]) {
                        kinds[i] = -1;
                    } else {
                        kinds[j] = -1;
                    }
                    left--;
                }
            }
        }
    }
    return IsFew(rules, left) ? 3 : 0;
}

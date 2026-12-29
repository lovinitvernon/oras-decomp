#include "types.h"

// Remembers the last six entries of the row that is current (all names are guesses).

struct Unk_RecentEntry {
    u8 bytes[8];
};

struct Unk_RecentRow {
    Unk_RecentEntry entries[6];
};

struct Unk_RecentRows {
    u8 unk_0[0x172];
    Unk_RecentRow rows[3];
    u8 counts[3];
    u8 row;
};

//! DllBattle:0x00075FD0 f_DllBattle_00075FD0 set=fpreg
extern "C" void f_DllBattle_00075FD0(Unk_RecentRows* me, const Unk_RecentEntry* entry) {
    u8 row = me->row;
    u32 count = me->counts[row];
    if (count == 6) {
        for (u32 i = 0; i < 5; i++) {
            me->rows[row].entries[i] = me->rows[row].entries[i + 1];
        }
        count = 5;
    }
    me->rows[row].entries[count] = *entry;
    if (me->counts[row] < 6) {
        me->counts[row]++;
    }
}

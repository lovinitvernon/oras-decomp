#include "types.h"

// Whether the id is in the table. All names are guesses.

struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[0xc];
};

extern const Unk_Entry data_00587350[12];

//! 0x003CE714 sub_003CE714
bool sub_003CE714(u32 id) {
    for (u32 i = 0; i < 12; i++) {
        if (data_00587350[i].unk_2 == id) {
            return true;
        }
    }
    return false;
}

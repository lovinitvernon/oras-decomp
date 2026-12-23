#include "types.h"

// Whether the id is in the table. All names are guesses.

extern const u16 data_005A6B1C[18];

//! 0x003B71E8 sub_003B71E8
bool sub_003B71E8(u32 id) {
    for (s32 i = 0; i < 18; i++) {
        if (data_005A6B1C[i] == id) {
            return true;
        }
    }
    return false;
}

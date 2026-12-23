#include "types.h"

// Whether the id is in the table. All names are guesses.

extern const u16 data_00585396[20];

//! 0x003CC7F4 sub_003CC7F4
bool sub_003CC7F4(u32 id) {
    for (u32 i = 0; i < 20; i++) {
        if (data_00585396[i] == id) {
            return true;
        }
    }
    return false;
}

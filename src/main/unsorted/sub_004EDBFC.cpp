#include "types.h"

// Whether the id is in the table. All names are guesses.

extern const u16 data_0058DFF6[12];

//! 0x004EDBFC sub_004EDBFC
bool sub_004EDBFC(void*, u32 id) {
    for (s32 i = 0; i < 12; i++) {
        if (data_0058DFF6[i] == id) {
            return true;
        }
    }
    return false;
}

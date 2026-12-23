#include "types.h"

// Whether a table of the network root has the key. All names are guesses.

u8* sub_0014E380();
u32 sub_0016A664(void*, u32);

//! 0x0016A364 sub_0016A364
bool sub_0016A364(u32 key) {
    u8* root = *(u8**)(sub_0014E380() + 0x1C);
    u8* base = *(u8**)root;
    return sub_0016A664(base + 0x3F10, key) != 0;
}

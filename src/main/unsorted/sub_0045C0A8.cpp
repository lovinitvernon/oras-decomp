#include "types.h"

// Looks a key up in a table of the network root. All names are guesses.

u8* sub_0014E380();
u32 sub_0016A4B4(void*, u32);

//! 0x0045C0A8 sub_0045C0A8
u32 sub_0045C0A8(u32 key) {
    u8* root = *(u8**)(sub_0014E380() + 0x1C);
    u8* base = *(u8**)root;
    return sub_0016A4B4(base + 0x3F10, key);
}

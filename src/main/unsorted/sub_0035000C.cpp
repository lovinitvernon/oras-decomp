#include "types.h"

// Sets the byte at 0xB4 of the object it looks up: 0xFF if a flag of the mask is set, 0x7F if not. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_0035000C {
    u8 pad_0[0xB4];
    u8 m_B4;
};

Unk_0035000C* sub_004C9138(void* owner, u32 id);

//! 0x0035000C sub_0035000C set=fpreg
void sub_0035000C(u32 flags, u32 mask, void* owner, u32 id) {
    sub_004C9138(owner, id)->m_B4 = (mask & flags) ? 0xFF : 0x7F;
}

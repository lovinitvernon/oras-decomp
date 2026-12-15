#ifndef UNK_BITFLAG_H
#define UNK_BITFLAG_H

#include "types.h"

// 32-bit flag word tested by bit index or explicit mask.
// Under armcc 4.1/b1049:
// - IsOn(bit) emits `mov rX, #(1<<bit); bics rY, rX, rZ`
// - IsMaskOn(mask) emits `bics` for runtime masks and multi-bit constants
struct Unk_BitFlag {
    u32 bits;

    bool IsOn(u32 bit) const {
        u32 mask = 1u << bit;
        return (bits & mask) == mask;
    }

    bool IsMaskOn(u32 mask) const {
        return (bits & mask) == mask;
    }
};

#endif

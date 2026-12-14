#include "Unk_Triplet.h"

extern const u8 data_0059CFB8[];

// returns Unk_Triplet(0x80010002, data_0059CFB8, 0x6F)
//! 0x00225758 sub_00225758
Unk_Triplet sub_00225758() {
    return Unk_Triplet(0x80010002u, data_0059CFB8, 0x6Fu);
}

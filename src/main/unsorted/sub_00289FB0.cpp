#include "Unk_Triplet.h"

extern const u8 data_0059CFB8[];

// returns Unk_Triplet(0x80010002, data_0059CFB8, 0x6F)
//! 0x00289FB0 sub_00289FB0
Unk_Triplet sub_00289FB0() {
    return Unk_Triplet(0x80010002u, data_0059CFB8, 0x6Fu);
}

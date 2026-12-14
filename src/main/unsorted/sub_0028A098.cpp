#include "Unk_Triplet.h"

extern const u8 data_0059CFB8[];

// returns Unk_Triplet(0x00010001, data_0059CFB8, 0x6F)
//! 0x0028A098 sub_0028A098
Unk_Triplet sub_0028A098() {
    return Unk_Triplet(0x00010001u, data_0059CFB8, 0x6Fu);
}

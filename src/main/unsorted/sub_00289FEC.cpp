#include "Unk_Triplet.h"

extern const u8 data_0059CFB8[];

// returns Unk_Triplet(0x80010002, data_0059CFB8, 0x6F)
//! 0x00289FEC sub_00289FEC
Unk_Triplet sub_00289FEC() {
    return Unk_Triplet(0x80010002u, data_0059CFB8, 0x6Fu);
}

#ifndef UNK_RECORD_COLLECTION_H
#define UNK_RECORD_COLLECTION_H

#include "types.h"
#include "Unk_BitFlag.h"
#include "field/mmodel/MoveModel.h"

// All class/struct names and field names below are guesses; only the verified
// offsets and sizes (0x6C, 0x3C24, 0xAB0) are from Alpha Sapphire v1.4 code.bin.

// Unk_Record is the game's field::mmodel::MoveModel (RTTI, lane R). compatibility name for
// the sources written before the migration.
typedef field::mmodel::MoveModel Unk_Record;

// Exact size 0x3C24 (allocated in 0x00108E64, constructed by 0x00112D44).
struct Unk_RecordCollection {
    u8 pad_00[0x369C];
    Unk_Record* records_369c;    // +0x369C: array of count_36a0 records (stride 0xAB0)
    u16 count_36a0;              // +0x36A0: record count (default 0x20)
    u8 pad_36a2[0xE];            // +0x36A2..+0x36AF
    Unk_BitFlag flags_36b0;      // +0x36B0: collection flag word (0x004E35A4 / 0x003FB3A0)
};

// Exact size 0x6C (allocated in 0x00106B24, published to 0x005F46FC by 0x0010AE5C).
struct Unk_ScriptEngineContext {
    u8 pad_00[0x0C];
    void* owner_0c;              // +0x0C: back-pointer to owner object
    u8 pad_10[0x5C];
};

#endif

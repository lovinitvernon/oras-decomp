// file: src/main/unsorted/f_DllBattle_000D7D1C.cpp
//! DllBattle:0x000D7D1C f_DllBattle_000D7D1C
#include "types.h"

// Guessed layout and names. The embedded object's type is unknown.
struct Unk_BattleRecord {
    u8 prefix[12];
    u8 data[1];
};

extern "C" void* f_DllBattle_000D7D1C(Unk_BattleRecord* record) {
    return record->data;
}

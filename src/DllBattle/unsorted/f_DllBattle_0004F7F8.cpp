#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern const u8 data_DllBattle_000DB410[];

struct Unk_0004F7F8 {
    void f_DllBattle_0004F7F8();
    void f_DllBattle_00076270(const u8* table, u32 count);
};

// calls its own f_DllBattle_00076270 with a constant table and 4
//! DllBattle:0x0004F7F8 f_DllBattle_0004F7F8
void Unk_0004F7F8::f_DllBattle_0004F7F8() { f_DllBattle_00076270(data_DllBattle_000DB410, 4); }

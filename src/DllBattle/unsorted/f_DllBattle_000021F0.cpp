#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000021F0 {
    bool f_DllBattle_000021F0(const void* p);
};

// whether the pointer it is given is null (it does not read its own fields)
//! DllBattle:0x000021F0 f_DllBattle_000021F0
bool Unk_000021F0::f_DllBattle_000021F0(const void* p) { return p == 0; }

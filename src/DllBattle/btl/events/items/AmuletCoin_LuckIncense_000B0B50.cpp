// Items: Amulet Coin, Luck Incense
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000B0B50 {
public:
    void f_DllBattle_000B0B50(u32 a, u32 b);
};

// The function calls another function with arguments 2, a, and b.
// If the result equals b, it jumps to 0x50308 with arguments a and b, otherwise it returns.
// Forward declarations for the called functions
extern u32 f_DllBattle_00071668(u32, u32, u32);
extern void f_DllBattle_00050308(u32, u32, u32);

//! DllBattle:0x000B0B50 f_DllBattle_000B0B50
void Unk_000B0B50::f_DllBattle_000B0B50(u32 a, u32 b) {
    u32 result = f_DllBattle_00071668(2, a, b);
    if (result == b) {
        f_DllBattle_00050308(a, b, 0);
    }
}

#include "types.h"

// Sets the number at 0x64 of the global, if it is another one, and goes on. All names are guesses.

struct Unk_459E4 {
    u8 pad_0[0x64];
    u32 unk_64;

    void Set(u32 value) {
        if (unk_64 != value) {
            unk_64 = value;
        }
    }
};

extern Unk_459E4 data_DllBattle_00109364;
void f_DllBattle_00000230();

//! DllBattle:0x000459E4 f_DllBattle_000459E4
void f_DllBattle_000459E4() {
    data_DllBattle_00109364.Set(0x15E8);
    f_DllBattle_00000230();
}

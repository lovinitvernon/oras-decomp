#include "types.h"

// The bag view's result getter: the module has no copy of it; the linker put
// its one instruction in place of every call (docs/decisions/0012).
// What shows the call: f_DllBattle_000D0434 switches on the byte it returns,
// loaded from the top view at +0x1C, result at +0xD6. The class and all
// names are guesses; only the offsets are the game's.

struct Unk_BagTop {
    u8 unk_0[0xD6];
    u8 result;
    u8 GetResult() const;
};

// inlined: _ZNK10Unk_BagTop9GetResultEv
u8 Unk_BagTop::GetResult() const {
    return result;
}

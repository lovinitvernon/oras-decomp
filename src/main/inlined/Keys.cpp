#include "types.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it
// out (docs/decisions/0012). What shows the call, in 0x0033B698: the read goes from r0 to r0 and the compare after it
// is followed by the no-op of a call's result. The class and all names are guesses.
struct Unk_Keys {
    s8 GetTouched() const;
    u8 pad_0[0x54];
    s8 touched;
};

// inlined: _ZNK8Unk_Keys10GetTouchedEv
s8 Unk_Keys::GetTouched() const {
    return touched;
}

#include "types.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012). What shows the call: 0x004CF28C copies the object from a saved register to r0, reads
// from r0 to r0, and copies the same register to r0 again for the next call. All names are guesses.

class Unk_Keyboard4CF28C {
public:
    void* GetPending() const;

private:
    u8 pad_0[0x404];
    void* m_pending;
};

// inlined: _ZNK18Unk_Keyboard4CF28C10GetPendingEv
void* Unk_Keyboard4CF28C::GetPending() const {
    return m_pending;
}

#include "Unk_KeyTable.h"

// Functions the executable has no copy of: the linker put their one instruction in place of every call and left them
// out (docs/decisions/0012). What shows the calls: 0x001688D4 copies the key from a saved register to r0 before each
// read, reads from r0 to r0, and moves the result out of r0 after it, twice for the key; the reads in its loop end
// in r0 too, each with the no-op that the linker leaves. The class and all names are guesses.

// inlined: _ZNK7Unk_Key5GetIdEv
u16 Unk_Key::GetId() const {
    return m_id;
}

// inlined: _ZNK7Unk_Key7GetKindEv
u8 Unk_Key::GetKind() const {
    return m_kind;
}

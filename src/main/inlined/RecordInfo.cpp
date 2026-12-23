#include "Unk_RecordInfo.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012). What shows the call: 0x001094FC loads the word at +0x468 on a condition and never uses it.
// The compiler does not write a load that nothing uses; a call whose result is ignored leaves one.

// inlined: _ZNK14Unk_RecordInfo9GetResultEv
void* Unk_RecordInfo::GetResult() const {
    return m_result;
}

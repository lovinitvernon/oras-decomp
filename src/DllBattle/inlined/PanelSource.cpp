#include "DllBattle/PanelSource.h"

// A function the module has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012). What shows the call: in DllBattle:0x0005B8B0 the source is loaded to r0, the byte is read
// from r0 to r0, and only then copied to r1, where the next call takes it. The compiler alone loads it to r1.

// inlined: _ZNK15Unk_PanelSource7GetKindEv
u8 Unk_PanelSource::GetKind() const {
    return m_kind;
}

#include "DllBattle/PanelSource.h"

// The linker puts this one instruction in place of a call (DllBattle:0x0005B8B0 shows one).

//! DllBattle:0x000D0EF8 _ZNK15Unk_PanelSource7GetKindEv
u8 Unk_PanelSource::GetKind() const {
    return m_kind;
}

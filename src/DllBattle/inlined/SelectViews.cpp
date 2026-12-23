#include "DllBattle/SelectViews.h"

// Functions the module has no copy of: the linker put their one instruction in place of every call and left
// them out (docs/decisions/0012). What shows the calls: five functions load the view to r0 and read the result
// from it to r0; one copies the result to another register before it compares it, and others load the view again
// for the next read, where the compiler alone would keep it. The classes and all names are guesses.

// inlined: _ZNK16Unk_SelectViewDC9GetResultEv
u8 Unk_SelectViewDC::GetResult() const {
    return m_result;
}

// inlined: _ZNK16Unk_SelectViewE09GetResultEv
u8 Unk_SelectViewE0::GetResult() const {
    return m_result;
}

// inlined: _ZNK16Unk_SelectViewE07GetItemEv
u32 Unk_SelectViewE0::GetItem() const {
    return m_item;
}

// inlined: _ZNK16Unk_SelectViewE49GetResultEv
u8 Unk_SelectViewE4::GetResult() const {
    return m_result;
}

// inlined: _ZNK17Unk_SelectView1149GetResultEv
u8 Unk_SelectView114::GetResult() const {
    return m_result;
}

// inlined: _ZNK17Unk_SelectView1148GetIndexEv
u8 Unk_SelectView114::GetIndex() const {
    return m_index;
}

#include "types.h"

// Reads the two numbers of the source that is in use. All names are guesses.

struct Unk_004C7FDC {
    const u32* GetSource() const {
        if (!m_1C) {
            return m_34;
        }
        if (!m_1D) {
            return m_44;
        }
        return m_30;
    }

    u8 pad_0[0x1C];
    bool m_1C;
    bool m_1D;
    u8 pad_1E[0x12];
    const u32* m_30;
    const u32* m_34;
    u8 pad_38[0xC];
    const u32* m_44;
};

//! 0x004C7FDC sub_004C7FDC
void sub_004C7FDC(const Unk_004C7FDC* object, u32* first, u32* second) {
    *first = object->GetSource()[0];
    *second = object->GetSource()[1];
}

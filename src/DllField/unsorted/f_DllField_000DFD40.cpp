#include "types.h"

// Class and field names are guesses.

struct Unk_DllField_000DFD40_Node {
    u32 m_key;
    u8 unk_4[0x10];
    u8 m_14;
    u8 unk_15[7];
    u8 m_1c;
};

struct Unk_DllField_000DFD40_Slot {
    Unk_DllField_000DFD40_Node* m_node;
    u8 unk_4[0x9C];
};

struct Unk_DllField_000DFD40 {
    u8 unk_0[0x40];
    Unk_DllField_000DFD40_Slot m_slots[0x21];

    Unk_DllField_000DFD40_Slot* FindSlot(u32 key) {
        if (key >= 0xFFFF) {
            return 0;
        }
        for (u32 i = 0; i < 0x21; ++i) {
            Unk_DllField_000DFD40_Node* n = m_slots[i].m_node;
            if (n != 0 && (n->m_14 != 0 || n->m_1c != 0) && n->m_key == key) {
                return &m_slots[i];
            }
        }
        return 0;
    }

    u8 f_DllField_000DFD40(u32 key);
};

//! DllField:0x000DFD40 f_DllField_000DFD40
u8 Unk_DllField_000DFD40::f_DllField_000DFD40(u32 key) {
    Unk_DllField_000DFD40_Slot* slot = FindSlot(key);
    if (slot != 0) {
        return slot->m_node->m_14;
    }
    return 0;
}

#include "types.h"

// A constructor: an empty ring of nodes at 0xC and an empty pointer at 0x28. All names are guesses.

struct Unk_Node {
    Unk_Node* m_next;
    Unk_Node* m_prev;
};

struct Unk_NodeList {
    Unk_NodeList() : m_count(0) {
        m_head.m_next = &m_head;
        m_head.m_prev = &m_head;
    }

    u32 m_count;
    Unk_Node m_head;
};

struct Unk_00480054 {
    Unk_00480054();

    u8 pad_0[0xC];
    Unk_NodeList m_list;
    u8 pad_18[0x10];
    void* m_28;
};

//! 0x00480054 _ZN12Unk_00480054C1Ev
Unk_00480054::Unk_00480054() : m_28(0) {
}

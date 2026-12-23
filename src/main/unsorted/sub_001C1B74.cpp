#include "types.h"

// All names are guesses.

struct Unk_Node {
    u8 pad_0[0x28];
    Unk_Node* unk_28;
    Unk_Node* unk_2C;
    Unk_Node* unk_30;
};

struct Unk_NodeArray {
    u32 m_count;
    u32 m_capacity;
    Unk_Node* m_nodes;
    u32 m_flags;
    u8 pad_10[0x18];
    u32 m_currentIndex;
    Unk_Node* m_current;
};

Unk_Node* sub_001D1EEC(Unk_Node* nodes, u32 newSize, u32 oldSize);  // realloc
Unk_Node* sub_001D1EB0(u32 size);                                   // malloc
void sub_003016E0(void* memory, u32 size);                          // clears

// Makes room for `capacity` nodes. When the array moved, the nodes' pointers into it move too.
//! 0x001C1B74 sub_001C1B74
s32 sub_001C1B74(Unk_NodeArray* array, u32 capacity) {
    if (array->m_count >= capacity) {
        return 0;
    }
    if ((array->m_flags & 2) == 0) {
        return 6;
    }
    Unk_Node* nodes;
    bool hadNodes;
    if (array->m_nodes != 0) {
        hadNodes = true;
        nodes = sub_001D1EEC(array->m_nodes, capacity * sizeof(Unk_Node), array->m_capacity * sizeof(Unk_Node));
        if (nodes) {
            sub_003016E0(nodes + array->m_capacity, (capacity - array->m_capacity) * sizeof(Unk_Node));
        }
    } else {
        hadNodes = false;
        nodes = sub_001D1EB0(capacity * sizeof(Unk_Node));
        if (nodes) {
            sub_003016E0(nodes, capacity * sizeof(Unk_Node));
        }
    }
    if (nodes == 0) {
        return 5;
    }
    if (array->m_nodes != nodes && hadNodes) {
        Unk_Node* old = array->m_nodes;
        u32 i = 0;
        Unk_Node* oldEnd = old + array->m_count;
        for (; i < array->m_count; i++) {
            if (nodes[i].unk_28 >= old && nodes[i].unk_28 <= oldEnd) {
                nodes[i].unk_28 = nodes + (nodes[i].unk_28 - old);
            }
            if (nodes[i].unk_2C >= old && nodes[i].unk_2C <= oldEnd) {
                nodes[i].unk_2C = nodes + (nodes[i].unk_2C - old);
            }
            if (nodes[i].unk_30 >= old && nodes[i].unk_30 <= oldEnd) {
                nodes[i].unk_30 = nodes + (nodes[i].unk_30 - old);
            }
        }
        array->m_current = nodes + array->m_currentIndex;
    }
    array->m_capacity = capacity;
    array->m_nodes = nodes;
    return 0;
}

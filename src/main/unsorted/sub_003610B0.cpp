#include "types.h"

// Makes two heaps and an object of 0xC bytes in each. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Heap;
struct Unk_Item;

struct Unk_003610B0 {
    u32 m_0;
    Unk_Heap* m_heap4;
    Unk_Heap* m_heap8;
    Unk_Item* m_itemC;
    Unk_Item* m_item10;
    bool m_14;
};

void sub_00361208(Unk_003610B0* object);
Unk_Heap* sub_001120AC(void* parent, u32, u32, u32, u32);
Unk_Item* sub_001235A8(u32 size, Unk_Heap* heap);
Unk_Item* sub_00112090(Unk_Item* item, Unk_Heap* heap);

//! 0x003610B0 sub_003610B0 set=fpreg
void sub_003610B0(Unk_003610B0* object, void* parentA, void* parentB, u32 a, u32 b, u32 c, u32 d) {
    sub_00361208(object);
    object->m_heap4 = sub_001120AC(parentA, a, b, 0, 0);
    object->m_heap8 = sub_001120AC(parentB, c, d, 0, 0);

    Unk_Item* item = sub_001235A8(0xC, object->m_heap4);
    if (item) {
        item = sub_00112090(item, object->m_heap4);
    }
    object->m_itemC = item;

    item = sub_001235A8(0xC, object->m_heap8);
    if (item) {
        item = sub_00112090(item, object->m_heap8);
    }
    object->m_item10 = item;
    object->m_14 = true;
}

#include "Unk_HeapFactory.h"

void* sub_001235A8(u32 size, void* heap);
Unk_FactoryObj* sub_0033F2C4(void* obj, void* arg);

// allocates 0x2C bytes from self->m_heap, constructs via sub_0033F2C4, sets owner
//! 0x00368C58 sub_00368C58
Unk_FactoryObj* sub_00368C58(Unk_FactoryArg* self, void* arg) {
    Unk_FactoryObj* obj = (Unk_FactoryObj*)sub_001235A8(0x2Cu, self->m_heap);
    if (obj != 0) {
        obj = sub_0033F2C4(obj, arg);
    }
    obj->m_owner = self;
    return obj;
}

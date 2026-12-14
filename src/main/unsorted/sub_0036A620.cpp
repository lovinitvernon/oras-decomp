#include "Unk_HeapFactory.h"

void* sub_001235A8(u32 size, void* heap);
Unk_FactoryObj* sub_0019C210(void* obj, void* arg);

// allocates 0x2C bytes from self->m_heap, constructs via sub_0019C210, sets owner
//! 0x0036A620 sub_0036A620
Unk_FactoryObj* sub_0036A620(Unk_FactoryArg* self, void* arg) {
    Unk_FactoryObj* obj = (Unk_FactoryObj*)sub_001235A8(0x2Cu, self->m_heap);
    if (obj != 0) {
        obj = sub_0019C210(obj, arg);
    }
    obj->m_owner = self;
    return obj;
}

#include "Unk_AllocHeader.h"

void* sub_002382C0(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002382C0 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00238290 sub_00238290
void sub_00238290(void* obj) {
    void* p = sub_002382C0(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

#include "Unk_AllocHeader.h"

void* sub_002113F0(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002113F0 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002113C0 sub_002113C0
void sub_002113C0(void* obj) {
    void* p = sub_002113F0(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

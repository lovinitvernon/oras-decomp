#include "Unk_AllocHeader.h"

void* sub_0029509C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0029509C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x0029506C sub_0029506C
void sub_0029506C(void* obj) {
    void* p = sub_0029509C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

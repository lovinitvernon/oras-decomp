#include "Unk_AllocHeader.h"

void* sub_00241194(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_00241194 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00241164 sub_00241164
void sub_00241164(void* obj) {
    void* p = sub_00241194(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

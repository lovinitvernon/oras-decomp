#include "Unk_AllocHeader.h"

void* sub_00222C70(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_00222C70 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00222C40 sub_00222C40
void sub_00222C40(void* obj) {
    void* p = sub_00222C70(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

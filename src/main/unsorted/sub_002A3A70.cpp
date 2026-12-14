#include "Unk_AllocHeader.h"

void* sub_002A3AA0(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002A3AA0 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002A3A70 sub_002A3A70
void sub_002A3A70(void* obj) {
    void* p = sub_002A3AA0(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

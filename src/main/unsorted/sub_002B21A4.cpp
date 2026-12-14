#include "Unk_AllocHeader.h"

void* sub_002B21D4(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002B21D4 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002B21A4 sub_002B21A4
void sub_002B21A4(void* obj) {
    void* p = sub_002B21D4(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

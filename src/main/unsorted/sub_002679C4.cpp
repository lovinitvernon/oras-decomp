#include "Unk_AllocHeader.h"

void* sub_002679F4(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002679F4 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002679C4 sub_002679C4
void sub_002679C4(void* obj) {
    void* p = sub_002679F4(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

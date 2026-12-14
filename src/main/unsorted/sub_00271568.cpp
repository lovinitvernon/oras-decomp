#include "Unk_AllocHeader.h"

void* sub_0027159C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0027159C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00271568 sub_00271568
void sub_00271568(void* obj) {
    void* p = sub_0027159C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

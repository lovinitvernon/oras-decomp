#include "Unk_AllocHeader.h"

void* sub_00264C7C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_00264C7C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00264C4C sub_00264C4C
void sub_00264C4C(void* obj) {
    void* p = sub_00264C7C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

#include "Unk_AllocHeader.h"

void* sub_002A094C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002A094C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002A091C sub_002A091C
void sub_002A091C(void* obj) {
    void* p = sub_002A094C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

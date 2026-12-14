#include "Unk_AllocHeader.h"

void* sub_002406FC(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002406FC on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002406C8 sub_002406C8
void sub_002406C8(void* obj) {
    void* p = sub_002406FC(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

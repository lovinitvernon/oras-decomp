#include "Unk_AllocHeader.h"

void* sub_0026FB08(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0026FB08 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x0026FAD8 sub_0026FAD8
void sub_0026FAD8(void* obj) {
    void* p = sub_0026FB08(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

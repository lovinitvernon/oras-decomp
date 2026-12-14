#include "Unk_AllocHeader.h"

void* sub_0025A038(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0025A038 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x0025A008 sub_0025A008
void sub_0025A008(void* obj) {
    void* p = sub_0025A038(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

#include "Unk_AllocHeader.h"

void* sub_00292AAC(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_00292AAC on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x00292A7C sub_00292A7C
void sub_00292A7C(void* obj) {
    void* p = sub_00292AAC(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

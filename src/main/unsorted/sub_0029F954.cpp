#include "Unk_AllocHeader.h"

void* sub_00185E1C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_00185E1C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x0029F954 sub_0029F954
void sub_0029F954(void* obj) {
    void* p = sub_00185E1C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

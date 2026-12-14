#include "Unk_AllocHeader.h"

void* sub_0018627C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0018627C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x002A4244 sub_002A4244
void sub_002A4244(void* obj) {
    void* p = sub_0018627C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

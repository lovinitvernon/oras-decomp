#include "Unk_AllocHeader.h"

void* sub_0053F890(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0053F890 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
//! 0x0053F860 sub_0053F860
void sub_0053F860(void* obj) {
    void* p = sub_0053F890(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}

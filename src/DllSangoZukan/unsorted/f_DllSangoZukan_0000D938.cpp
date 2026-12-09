#include "Unk_Cycle12.h"

// steps the index at +4 on to the next of twelve, wrapping to 0; always 0
//! DllSangoZukan:0x0000D938 f_DllSangoZukan_0000D938
int f_DllSangoZukan_0000D938(Unk_Cycle12* p) {
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

#include "Unk_Cycle12.h"

// steps the index at +4 on to the next of twelve, wrapping to 0; always 0
//! DllSangoZukan:0x000289F8 f_DllSangoZukan_000289F8
int f_DllSangoZukan_000289F8(Unk_Cycle12* p) {
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

#include "Unk_Cycle12.h"

// steps the index at +4 on to the next of twelve, wrapping to 0; always 0
//! DllSangoIntro:0x00006D28 f_DllSangoIntro_00006D28
int f_DllSangoIntro_00006D28(Unk_Cycle12* p) {
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

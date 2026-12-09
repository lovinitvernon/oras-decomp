#include "Unk_Cycle12.h"

// steps the index at +4 on to the next of twelve, wrapping to 0; always 0
//! DllSangoIntro:0x00004E38 f_DllSangoIntro_00004E38
int f_DllSangoIntro_00004E38(Unk_Cycle12* p) {
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

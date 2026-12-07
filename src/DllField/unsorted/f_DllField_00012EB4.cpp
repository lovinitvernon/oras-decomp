#include "DllField/Unk_DllField_00012EB4.h"

// sets the flag at +0x29 and the word at +0x1C of the object at +0x24 to 1
//! DllField:0x00012EB4 f_DllField_00012EB4
void Unk_DllField_00012EB4::f_DllField_00012EB4() {
    m_flag = true;
    m_a->m_value = 1;
}

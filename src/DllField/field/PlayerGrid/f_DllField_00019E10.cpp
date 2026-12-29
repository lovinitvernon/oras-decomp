#include "DllField/Unk_DllField_00019BE8.h"

// clears the byte at +0x7D0 and its flag
//! DllField:0x00019E10 f_DllField_00019E10
void Unk_DllField_00019BE8::f_DllField_00019E10() {
    m_value = 0;
    m_set = false;
}

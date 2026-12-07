#include "DllField/Unk_DllField_00019BE8.h"

// sets the byte at +0x7D0 and marks it set
//! DllField:0x00019BE8 f_DllField_00019BE8
void Unk_DllField_00019BE8::f_DllField_00019BE8(u8 value) {
    m_value = value;
    m_set = true;
}

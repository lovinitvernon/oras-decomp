#include "DllField/Unk_DllField_00014840.h"

// sets the flag at +0x25 and clears the flag at +0x1D of the object at +0x20
//! DllField:0x00014840 f_DllField_00014840
void Unk_DllField_00014840::f_DllField_00014840() {
    m_flag = true;
    m_a->m_flag = false;
}

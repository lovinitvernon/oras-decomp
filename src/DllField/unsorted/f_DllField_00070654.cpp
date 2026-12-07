#include "DllField/Unk_DllField_00070654.h"

// the address of +4 of the object at +0x24, or null when there is none
//! DllField:0x00070654 f_DllField_00070654
Unk_DllField_00070654_Part* Unk_DllField_00070654::f_DllField_00070654() { return m_a ? &m_a->m_part : 0; }

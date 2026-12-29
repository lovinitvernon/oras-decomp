#include "DllField/Unk_DllField_00070654.h"

// when there is an object at +0x24, sets the word at +0x94 of the object its part points to
//! DllField:0x00070EEC f_DllField_00070EEC
void Unk_DllField_00070654::f_DllField_00070EEC(u32 value) { if (m_a) m_a->m_part.m_b->m_value = value; }

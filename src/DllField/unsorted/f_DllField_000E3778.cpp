#include "DllField/Unk_FieldVCall61.h"

// calls slot 61 (+0xF4) on holder->m_target with 0 and returns whether the result is non-zero
//! DllField:0x000E3778 f_DllField_000E3778
bool f_DllField_000E3778(void*, Unk_FieldHolder61* holder) {
    return holder->m_target->Check(0) != 0;
}

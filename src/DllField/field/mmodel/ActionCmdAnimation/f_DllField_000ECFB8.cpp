#include "DllField/Unk_FieldAnimCheck.h"

void f_DllField_00000BD0(void* owner);

// calls f_DllField_00000BD0 on the holder's owner and returns 3
//! DllField:0x000ECFB8 f_DllField_000ECFB8
int f_DllField_000ECFB8(Unk_FieldAnimHolder* holder) {
    f_DllField_00000BD0(holder->m_owner);
    return 3;
}

#include "DllField/Unk_FieldAnimCheck.h"

void f_DllField_00000BD0(void* owner);

// calls f_DllField_00000BD0 on the holder's owner and returns 3
//! DllField:0x000EC948 f_DllField_000EC948
int f_DllField_000EC948(Unk_FieldAnimHolder* holder) {
    f_DllField_00000BD0(holder->m_owner);
    return 3;
}

// Script command: GetDay
#include "DllField/Unk_FieldQuery.h"

Unk_FieldRoot* f_DllField_00001048();
void f_DllField_00000860(void* tmp);
void f_DllField_00002688(void* mgr, void* tmp);
u32 f_DllField_00002868(void* tmp);
void f_DllField_00000828(void* tmp);

// queries a temporary handle from f_DllField_00001048()->m_subC->m_sub1C and cleans it up
//! DllField:0x000511F0 f_DllField_000511F0
u32 f_DllField_000511F0() {
    void* mgr = f_DllField_00001048()->m_subC->m_sub1C;
    u32 tmp[2];
    f_DllField_00000860(tmp);
    f_DllField_00002688(mgr, tmp);
    u32 res = f_DllField_00002868(tmp);
    f_DllField_00000828(tmp);
    return res;
}

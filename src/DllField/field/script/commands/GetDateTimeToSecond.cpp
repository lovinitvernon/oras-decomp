// Script command: GetDateTimeToSecond
#include "DllField/Unk_FieldQuery.h"

Unk_FieldRoot* f_DllField_00001048();
void f_DllField_00000860(void* tmp);
void f_DllField_00002688(void* mgr, void* tmp);
u32 f_DllField_00002770(void* tmp);
void f_DllField_00000828(void* tmp);

// queries a temporary handle from f_DllField_00001048()->m_subC->m_sub1C and cleans it up
//! DllField:0x0004FAD4 ScrCmd_GetDateTimeToSecond
u32 ScrCmd_GetDateTimeToSecond() {
    void* mgr = f_DllField_00001048()->m_subC->m_sub1C;
    u32 tmp[2];
    f_DllField_00000860(tmp);
    f_DllField_00002688(mgr, tmp);
    u32 res = f_DllField_00002770(tmp);
    f_DllField_00000828(tmp);
    return res;
}

// Script command: GetTimeZoneBySkyBox
#include "types.h"
#include "DllField/Unk_FieldQuery.h"

// A script command: whether a temporary handle passes a test. Names are guesses, but ScrCmd_ ones are the game's.

Unk_FieldRoot* f_DllField_00001048();
void f_DllField_00000860(void* tmp);
void f_DllField_00002688(void* mgr, void* tmp);
void* f_DllField_00002710(void*);
u32 f_DllField_00002718(void*, u32);
void f_DllField_00000828(void* tmp);

//! DllField:0x0004F7D0 ScrCmd_GetTimeZoneBySkyBox
u32 ScrCmd_GetTimeZoneBySkyBox() {
    void* mgr = f_DllField_00001048()->m_subC->m_sub1C;
    u32 tmp[2];
    f_DllField_00000860(tmp);
    f_DllField_00002688(mgr, tmp);
    u32 result = f_DllField_00002718(f_DllField_00002710(tmp), 1);
    f_DllField_00000828(tmp);
    return result;
}

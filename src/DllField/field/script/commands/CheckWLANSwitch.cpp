// Script command: CheckWLANSwitch
#include "types.h"

void* f_DllField_00002490(void* a0);
void f_DllField_00002498(void* a0);

// calls f_DllField_00002490 and forwards its return value to f_DllField_00002498
//! DllField:0x0004D590 ScrCmd_CheckWLANSwitch
void ScrCmd_CheckWLANSwitch(void* a0) {
    f_DllField_00002498(f_DllField_00002490(a0));
}

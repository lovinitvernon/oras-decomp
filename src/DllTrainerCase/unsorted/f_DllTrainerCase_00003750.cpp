#include "types.h"

void* f_DllTrainerCase_00003760(void* a0);
void f_DllTrainerCase_000001A0(void* a0);

// calls f_DllTrainerCase_00003760 and forwards its return value to f_DllTrainerCase_000001A0
//! DllTrainerCase:0x00003750 f_DllTrainerCase_00003750
void f_DllTrainerCase_00003750(void* a0) {
    f_DllTrainerCase_000001A0(f_DllTrainerCase_00003760(a0));
}

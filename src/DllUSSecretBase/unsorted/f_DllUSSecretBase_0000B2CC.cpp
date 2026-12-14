#include "types.h"

void* f_DllUSSecretBase_0000B2DC(void* a0);
void f_DllUSSecretBase_000001B8(void* a0);

// calls f_DllUSSecretBase_0000B2DC and forwards its return value to f_DllUSSecretBase_000001B8
//! DllUSSecretBase:0x0000B2CC f_DllUSSecretBase_0000B2CC
void f_DllUSSecretBase_0000B2CC(void* a0) {
    f_DllUSSecretBase_000001B8(f_DllUSSecretBase_0000B2DC(a0));
}

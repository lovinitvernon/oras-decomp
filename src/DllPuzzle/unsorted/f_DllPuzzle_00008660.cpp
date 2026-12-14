#include "types.h"

void* f_DllPuzzle_00008670(void* a0);
void f_DllPuzzle_00000268(void* a0);

// calls f_DllPuzzle_00008670 and forwards its return value to f_DllPuzzle_00000268
//! DllPuzzle:0x00008660 f_DllPuzzle_00008660
void f_DllPuzzle_00008660(void* a0) {
    f_DllPuzzle_00000268(f_DllPuzzle_00008670(a0));
}

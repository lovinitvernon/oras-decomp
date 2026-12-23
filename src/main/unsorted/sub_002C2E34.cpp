#include "types.h"

// Closes the object the global points to, if any, and clears the global. All names are guesses.

void sub_002C2298(void*);
extern void* data_0061E0AC;

//! 0x002C2E34 sub_002C2E34
void sub_002C2E34() {
    if (data_0061E0AC != 0) {
        sub_002C2298(data_0061E0AC);
        data_0061E0AC = 0;
    }
}

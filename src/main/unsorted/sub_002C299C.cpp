#include "types.h"

// Closes the object the global points to, if any, and clears the global. All names are guesses.

void sub_002C2298(void*);
extern void* data_0062B4D0;

//! 0x002C299C sub_002C299C
void sub_002C299C() {
    if (data_0062B4D0 != 0) {
        sub_002C2298(data_0062B4D0);
        data_0062B4D0 = 0;
    }
}

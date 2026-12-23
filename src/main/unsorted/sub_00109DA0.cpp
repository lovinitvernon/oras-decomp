#include "types.h"

// A call before, one that gives the result, and one after. All names are guesses.

void sub_00126244(void*);
void* sub_001103B8(void*);
void sub_001265A4(void*);

//! 0x00109DA0 sub_00109DA0
void* sub_00109DA0(void* a) {
    sub_00126244(a);
    void* result = sub_001103B8(a);
    sub_001265A4(result);
    return result;
}

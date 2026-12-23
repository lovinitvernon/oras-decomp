#include "types.h"

// hands the text of an object on, with two values. All names are guesses.

extern "C" {
void* sub_001F6628(void*);
u32 sub_0041965C(void*, void*, u32, u32);
}

//! 0x00419620 sub_00419620
extern "C" u32 sub_00419620(void* object, void* source, u32 first, u32 second) {
    return sub_0041965C(object, sub_001F6628(source), first, second);
}

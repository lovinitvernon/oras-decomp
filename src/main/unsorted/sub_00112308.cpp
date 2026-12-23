#include "types.h"

// A random number below a limit, as 0x00175CEC. All names are guesses.

extern "C" u32 sub_0011A2E4(void*);

//! 0x00112308 sub_00112308
extern "C" u32 sub_00112308(void* object, u32 limit) {
    if (limit < 0xFFFF) {
        return (static_cast<unsigned long long>(sub_0011A2E4(object)) * static_cast<u16>(limit)) >> 32;
    }
    return sub_0011A2E4(object) % limit;
}

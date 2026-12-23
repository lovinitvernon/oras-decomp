#include "types.h"

// a random number below a limit. All names are guesses.

extern "C" u32 sub_00164714(void*);

//! 0x00175CEC sub_00175CEC
extern "C" u32 sub_00175CEC(void* object, u32 limit) {
    if (limit < 0xFFFF) {
        return (static_cast<unsigned long long>(sub_00164714(object)) * static_cast<u16>(limit)) >> 32;
    }
    return sub_00164714(object) % limit;
}

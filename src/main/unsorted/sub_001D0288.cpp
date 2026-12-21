#include "types.h"

// what the data holds and its type are guesses
extern const u8 data_00520D30[];

// returns the address of a constant table or object
//! 0x001D0288 sub_001D0288
const void* sub_001D0288() {
    return data_00520D30;
}

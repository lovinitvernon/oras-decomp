#include "types.h"

// Makes one of NEX's errors: its code and the place in the source it comes from. The type and its
// fields are guesses.

extern "C" const char data_0059CFB8[];

class Unk_Error {
public:
    u32 unk_0;
    const char* unk_4;
    u32 unk_8;
};

//! 0x00173464 sub_00173464
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code) {
    error->unk_0 = code;
    error->unk_4 = data_0059CFB8;
    error->unk_8 = 0x6F;
    return error;
}

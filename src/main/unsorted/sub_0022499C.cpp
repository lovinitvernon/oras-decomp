// file: src/main/unsorted/sub_0022499C.cpp
#include "types.h"

//! 0x0022499C _ZN2nn3nex13RC4Encryption3vf4Ejj set=fpreg
// The class and slot are from the vtable table; field/helper names are guesses.
// The fpreg flagset (no --no_allow_fpreg_for_nonfpdata) is needed: it changes which
// register armcc uses for the virtual call's function pointer (r2 instead of r3).

extern "C" void sub_002A239C(u32);

namespace nn { namespace nex {

class RC4Encryption {
public:
    virtual ~RC4Encryption();
    virtual u32 vf2(u32 a, u32 b);
    virtual u32 vf3(u32 b);
    virtual u32 vf4(u32 a, u32 b);
    virtual u32 vf5(u32 b);
};

u32 RC4Encryption::vf4(u32 a, u32 b) {
    sub_002A239C(b);
    (void)vf5(b);
    return 0;
}

} }

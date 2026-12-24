// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor

struct Unk_DllNuts_Owner {
    u8 pad_0[0x18];
    void* unk_18;
};

extern "C" void f_DllNuts_000001F0(void*, void*);
extern "C" void f_DllNuts_000001F8(void*, void*);

namespace app {
namespace nuts2 {

class BackgroundRear {
public:
    virtual ~BackgroundRear();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* unk_C;
    void* unk_10;
    Unk_DllNuts_Owner* unk_14;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x0000117C _ZN3app5nuts214BackgroundRearD1Ev
//! DllNuts:0x00001134 _ZN3app5nuts214BackgroundRearD0Ev set=fpreg
BackgroundRear::~BackgroundRear() {
    void* layout = unk_14->unk_18;
    f_DllNuts_000001F0(layout, unk_C);
    f_DllNuts_000001F8(layout, unk_10);
}

}  // namespace nuts2
}  // namespace app

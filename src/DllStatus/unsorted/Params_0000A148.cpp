#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 8 bytes.
// Not matched yet, from the same source: 0x0000A114, 0x0000EB44
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllStatus_00000410(void*);
}

namespace app {
namespace util {

class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};

}
}

namespace app {
namespace status {

class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};

class Params : public IDrawer, public util::G2dLayoutContainer {
public:
    virtual ~Params();
};

//! DllStatus:0x0000A148 _ZN3app6status6ParamsD1Ev
//! DllStatus:0x0000EB78 _ZThn8_N3app6status6ParamsD1Ev
Params::~Params() {
    f_DllStatus_00000410(static_cast<util::G2dLayoutContainer*>(this));
}

}
}

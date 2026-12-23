#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 8 bytes.
// Not matched yet, from the same source: 0x0000A614, 0x0000EBA8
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

class TrMemo : public IDrawer, public util::G2dLayoutContainer {
public:
    virtual ~TrMemo();
};

//! DllStatus:0x0000A648 _ZN3app6status6TrMemoD1Ev
//! DllStatus:0x0000EBDC _ZThn8_N3app6status6TrMemoD1Ev
TrMemo::~TrMemo() {
    f_DllStatus_00000410(static_cast<util::G2dLayoutContainer*>(this));
}

}
}

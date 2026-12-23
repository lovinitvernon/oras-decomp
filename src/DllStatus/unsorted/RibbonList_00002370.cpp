#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 16 bytes.
// Not matched yet, from the same source: 0x00002304
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllStatus_00000310(void*);
}

class Unk_Object {
public:
    virtual ~Unk_Object();
};

namespace app {
namespace util {

class Controller {
public:
    virtual ~Controller();
};

class LytUtil {
public:
    ~LytUtil();

    u32 unk_0[2];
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

class RibbonList : public IDrawer, public util::LytUtil, public util::Controller {
public:
    virtual ~RibbonList();

    u32 unk_14;
    Unk_Object* unk_18;
};

//! DllStatus:0x00002370 _ZN3app6status10RibbonListD1Ev
//! DllStatus:0x0000E840 _ZThn16_N3app6status10RibbonListD1Ev
//! DllStatus:0x0000E7D8 _ZThn16_N3app6status10RibbonListD0Ev
RibbonList::~RibbonList() {
    if (unk_18 != 0) {
        delete unk_18;
        unk_18 = 0;
    }
    f_DllStatus_00000310(static_cast<util::LytUtil*>(this));
}

}
}

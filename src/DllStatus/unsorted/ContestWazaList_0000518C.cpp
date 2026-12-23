#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 16 bytes.
// Not matched yet, from the same source: 0x00005120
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

class ContestWazaList : public IDrawer, public util::LytUtil, public util::Controller {
public:
    virtual ~ContestWazaList();

    u32 unk_14;
    u32 unk_18;
    Unk_Object* unk_1C;
};

//! DllStatus:0x0000518C _ZN3app6status15ContestWazaListD1Ev
//! DllStatus:0x0000E90C _ZThn16_N3app6status15ContestWazaListD1Ev
//! DllStatus:0x0000E8A4 _ZThn16_N3app6status15ContestWazaListD0Ev
ContestWazaList::~ContestWazaList() {
    if (unk_1C != 0) {
        delete unk_1C;
        unk_1C = 0;
    }
    f_DllStatus_00000310(static_cast<util::LytUtil*>(this));
}

}
}

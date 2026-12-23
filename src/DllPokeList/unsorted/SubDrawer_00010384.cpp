#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 12 bytes.
// Not matched yet, from the same source: 0x0001033C, 0x0001065C
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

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
namespace pokelist {

class DrawerBase {
public:
    virtual ~DrawerBase() {}

    u8 pad_4[8];
};

class SubDrawer : public DrawerBase, public util::G2dLayoutContainer {
public:
    virtual ~SubDrawer();
    void Clear() {
        delete unk_20;
    }

    Unk_Object* unk_20;
};

//! DllPokeList:0x00010384 _ZN3app8pokelist9SubDrawerD1Ev
//! DllPokeList:0x000106A4 _ZThn12_N3app8pokelist9SubDrawerD1Ev
SubDrawer::~SubDrawer() {
    Clear();
}

}
}

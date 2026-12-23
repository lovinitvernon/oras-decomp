#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 12 or 32 bytes.
// Not matched yet, from the same source: 0x00000A58, 0x00010580, 0x00010728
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

class Controller {
public:
    virtual ~Controller();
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

class InfoDrawer : public DrawerBase, public util::G2dLayoutContainer, public util::Controller {
public:
    virtual ~InfoDrawer();
    void Clear() {
        delete unk_28;
    }

    u32 unk_24;
    Unk_Object* unk_28;
};

//! DllPokeList:0x00000AB4 _ZN3app8pokelist10InfoDrawerD1Ev
//! DllPokeList:0x000105DC _ZThn12_N3app8pokelist10InfoDrawerD1Ev
//! DllPokeList:0x00010784 _ZThn32_N3app8pokelist10InfoDrawerD1Ev
InfoDrawer::~InfoDrawer() {
    Clear();
}

}
}

#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 8 bytes.
// Not matched yet, from the same source: 0x00002F48, 0x00003A20
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllConfig_00000470(void*);
void f_DllConfig_000002C0(void*);
}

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

class LytUtil {
public:
    ~LytUtil();

    u32 unk_0[2];
};

}
}

namespace app {
namespace config {

class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};

class Params : public IDrawer, public util::G2dLayoutContainer, public util::LytUtil {
public:
    virtual ~Params();
    void Clear() {
        if (unk_2C != 0) {
            delete unk_2C;
            unk_2C = 0;
        }
    }

    u8 pad_24[8];
    Unk_Object* unk_2C;
};

//! DllConfig:0x00002FBC _ZN3app6config6ParamsD1Ev
//! DllConfig:0x00003A94 _ZThn8_N3app6config6ParamsD1Ev
Params::~Params() {
    Clear();
    f_DllConfig_00000470(static_cast<util::G2dLayoutContainer*>(this));
    f_DllConfig_000002C0(static_cast<util::LytUtil*>(this));
}

}
}

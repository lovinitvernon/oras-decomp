#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 16 bytes.
// Not matched yet, from the same source: 0x00001550 (the game keeps `this` in another register there) and
// 0x000015BC (the code agrees; the function table gives it 404 bytes, ours is 100).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllConfig_000002C0(void*);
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
namespace config {

class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();

    u32 unk_4;
};

class SettingList : public IDrawer, public util::LytUtil, public util::Controller {
public:
    virtual ~SettingList();

    u32 unk_14;
    u32 unk_18;
    Unk_Object* unk_1C;
};

//! DllConfig:0x00003948 _ZThn16_N3app6config11SettingListD1Ev
//! DllConfig:0x000038E0 _ZThn16_N3app6config11SettingListD0Ev
SettingList::~SettingList() {
    if (unk_1C != 0) {
        delete unk_1C;
        unk_1C = 0;
    }
    f_DllConfig_000002C0(static_cast<util::LytUtil*>(this));
}

}
}

#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 8
// bytes first. The first base's vtable uses DllStatus:0x000094EC, matched in
// src/DllStatus/unsorted/f_DllStatus_000094EC.cpp.
// app::status::Model is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllStatus_00000328(u32);
u32 f_DllStatus_000082BC(void*);
}

namespace app {
namespace status {

class Unk_ModelBase {
public:
    virtual void Vf0();

    u8 pad_4[0x4];
};

class Unk_ModelListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Model : public Unk_ModelBase, public Unk_ModelListener {
public:
    virtual void Delete();
};

//! DllStatus:0x0000EB30 _ZThn8_N3app6status5Model6DeleteEv
void Model::Delete() {
    f_DllStatus_00000328(f_DllStatus_000082BC(this));
}

}
}

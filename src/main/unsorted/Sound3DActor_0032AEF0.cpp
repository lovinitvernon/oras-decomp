#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 88 bytes.
// Not matched yet, from the same source: 0x0032AEC0, 0x004F1D3C
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void sub_0032AE28(void*);
}

namespace nw {
namespace snd {

class SoundActor {
public:
    virtual ~SoundActor();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();

    u8 pad_4[0x54];
};

class Unk_AmbientArgUpdateCallback {
public:
    virtual ~Unk_AmbientArgUpdateCallback() {}
    virtual void Vf2();
};

class Sound3DActor : public SoundActor, public Unk_AmbientArgUpdateCallback {
public:
    virtual ~Sound3DActor();
};

//! 0x0032AEF0 _ZN2nw3snd12Sound3DActorD1Ev
//! 0x004F1D70 _ZThn88_N2nw3snd12Sound3DActorD1Ev
Sound3DActor::~Sound3DActor() {
    sub_0032AE28(this);
}

}
}

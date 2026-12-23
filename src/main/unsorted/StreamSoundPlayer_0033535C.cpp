#include "types.h"

// A deleting destructor that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 68 bytes.
// nw::snd::internal::driver::StreamSoundPlayer is the game's name; every other name and the fields are guesses.

extern "C" {
void sub_002FFAAC(void*);
void* sub_00335374(void*);
}

namespace nw {
namespace snd {
namespace internal {
namespace driver {

class Unk_StreamSoundPlayerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x40];
};

class Unk_StreamSoundPlayerListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class StreamSoundPlayer : public Unk_StreamSoundPlayerBase, public Unk_StreamSoundPlayerListener {
public:
    virtual void Delete();
};

//! 0x0033535C _ZN2nw3snd8internal6driver17StreamSoundPlayer6DeleteEv
//! 0x004F1AAC _ZThn68_N2nw3snd8internal6driver17StreamSoundPlayer6DeleteEv
void StreamSoundPlayer::Delete() {
    sub_002FFAAC(sub_00335374(this));
}

}
}
}
}

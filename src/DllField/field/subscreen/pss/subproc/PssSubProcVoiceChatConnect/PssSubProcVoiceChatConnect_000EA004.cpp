#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 56
// bytes first. The first base's vtable uses DllField:0x000BF048, matched in
// src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatConnect/f_DllField_000BF048.cpp.
// field::subscreen::pss::subproc::PssSubProcVoiceChatConnect is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllField_00000240(u32);
u32 f_DllField_0006FAE8(void*);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class Unk_PssSubProcVoiceChatConnectBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
};

class Unk_PssSubProcVoiceChatConnectListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class PssSubProcVoiceChatConnect : public Unk_PssSubProcVoiceChatConnectBase, public Unk_PssSubProcVoiceChatConnectListener {
public:
    virtual void Delete();
};

//! DllField:0x000EA004 _ZThn56_N5field9subscreen3pss7subproc26PssSubProcVoiceChatConnect6DeleteEv
void PssSubProcVoiceChatConnect::Delete() {
    f_DllField_00000240(f_DllField_0006FAE8(this));
}

}
}
}
}

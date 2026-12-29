// file: src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatRequestWithBeacon/f_DllField_000C5D20.cpp
#include "types.h"

// The ends of the small PSS talks. Class names are the game's; members are guesses from the code.

extern "C" void f_DllField_000708C4(void* owner, void* part);

class t_DllField_00000828 {
public:
    ~t_DllField_00000828();
    u8 pad_0[0x14];
};

class Unk_Listener {
public:
    virtual void Vf0();
};

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcBase {
public:
    virtual ~PssSubProcBase() { End(); }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    void End() {
        if (unk_20 != 0) {
            f_DllField_000708C4(this, &unk_20);
        }
    }
    u8 pad_4[0x4];
    t_DllField_00000828 unk_8;
    u8 pad_1C[0x4];
    void* unk_20;
    u8 pad_24[0x14];
};

class PssSubProcMatchingLib {
public:
    virtual void Vf0();
    virtual void Vf1();
    u8 pad_4[0x14];
};

}
}
}
}

//! DllField:0x000C5D20 _ZN5field9subscreen3pss7subproc36PssSubProcVoiceChatRequestWithBeaconD1Ev set=fpreg
namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcVoiceChatRequestWithBeacon : public PssSubProcBase, public PssSubProcMatchingLib {
public:
    virtual ~PssSubProcVoiceChatRequestWithBeacon();
};

PssSubProcVoiceChatRequestWithBeacon::~PssSubProcVoiceChatRequestWithBeacon() {}

}
}
}
}

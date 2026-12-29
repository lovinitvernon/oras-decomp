// file: src/DllField/field/subscreen/pss/subproc/SangoBeaconSender/f_DllField_000B3F4C.cpp
#include "types.h"

// Steps of the lower screen's map and play guides, and ends of its player search screens.
// Class names are the game's; every field and small struct name is a guess: only the offsets, the
// values and the calls are the game's.

struct Unk_Closed {
    virtual ~Unk_Closed();
};

class Unk_Caller {
public:
    virtual void vf0(u32 a1);
};

struct Unk_Game {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

extern "C" {
void* f_DllField_000050C0();
void f_DllField_000050D0(void* a0);
void* f_DllField_000005F8();
Unk_Game* f_DllField_00000608(void* a0);
}

//! DllField:0x000B3F4C _ZN5field9subscreen3pss7subproc17SangoBeaconSenderD1Ev
namespace netapp {
namespace pss {

class ForceDisconnectListener {
public:
    virtual void Handle0();
};

}
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class SangoBeaconSender : public netapp::pss::ForceDisconnectListener {
public:
    virtual void Handle0();
    virtual ~SangoBeaconSender();

    u8 pad_4[0xC];
    Unk_Closed* unk_10;
};

SangoBeaconSender::~SangoBeaconSender() {
    if (unk_10 != 0) {
        delete unk_10;
        unk_10 = 0;
        f_DllField_000050D0(f_DllField_000050C0());
    }
    f_DllField_00000608(f_DllField_000005F8())->unk_8200 = 0;
}

}
}
}
}

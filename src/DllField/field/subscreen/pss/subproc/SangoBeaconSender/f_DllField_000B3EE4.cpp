// file: src/DllField/field/subscreen/pss/subproc/SangoBeaconSender/f_DllField_000B3EE4.cpp
#include "types.h"

// The deleting destructor of field::subscreen::pss::subproc::SangoBeaconSender. The names of the class
// and its namespaces are the game's (RTTI); every other name and the fields are guesses.

class Unk_BeaconWork {
public:
    virtual ~Unk_BeaconWork();
};

struct Unk_BeaconState {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

extern "C" void* f_DllField_000050C0();            // import veneer to code.bin 0x12BA9C
extern "C" void f_DllField_000050D0(void* a0);     // import veneer to code.bin 0x422598
extern "C" void* f_DllField_000005F8();            // import veneer to code.bin 0x12BA8C
extern "C" Unk_BeaconState* f_DllField_00000608(void* a0);  // import veneer to code.bin 0x41B650

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class SangoBeaconSender {
public:
    virtual void Vf0();
    virtual ~SangoBeaconSender();

    u8 pad_4[0xc];
    Unk_BeaconWork* unk_10;
};

//! DllField:0x000B3EE4 _ZN5field9subscreen3pss7subproc17SangoBeaconSenderD0Ev set=fpreg
SangoBeaconSender::~SangoBeaconSender() {
    if (unk_10 != 0) {
        delete unk_10;
        unk_10 = 0;
        f_DllField_000050D0(f_DllField_000050C0());
    }
    Unk_BeaconState* state = f_DllField_00000608(f_DllField_000005F8());
    state->unk_8200 = 0;
}

}  // namespace subproc
}  // namespace pss
}  // namespace subscreen
}  // namespace field

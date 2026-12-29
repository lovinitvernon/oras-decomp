// file: src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatRequestWithBeacon/f_DllField_000EA364.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! DllField:0x000EA364 _ZThn56_N5field9subscreen3pss7subproc36PssSubProcVoiceChatRequestWithBeaconD1Ev set=fpreg
class t_DllField_00000828 { public: ~t_DllField_00000828(); u32 unk_0; };
extern "C" void f_DllField_000708C4(void* owner, void* held);
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() { Clear(); }
    void Clear() {
        if (unk_20 != 0) {
            f_DllField_000708C4(this, &unk_20);
        }
    }
    u32 unk_4;
    t_DllField_00000828 unk_8;
    u8 pad_C[0x14];
    void* unk_20;
    u8 pad_24[0x14];
};
class PssSubProcMatchingLib { public: virtual ~PssSubProcMatchingLib() {} };
class PssSubProcVoiceChatRequestWithBeacon : public PssSubProcBase, public PssSubProcMatchingLib {
public:
    virtual ~PssSubProcVoiceChatRequestWithBeacon();
};
PssSubProcVoiceChatRequestWithBeacon::~PssSubProcVoiceChatRequestWithBeacon() {}
} } } }

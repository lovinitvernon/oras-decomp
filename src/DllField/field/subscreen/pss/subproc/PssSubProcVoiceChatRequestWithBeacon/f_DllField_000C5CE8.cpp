// file: src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatRequestWithBeacon/f_DllField_000C5CE8.cpp
#include "types.h"
struct t_DllField_00000828 { ~t_DllField_00000828(); u8 pad[0x18]; };
extern "C" void f_DllField_000708C4(void* owner, struct Unk_Part** part);
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() {
        Release();
    }
    void Release() {
        if (m_part != 0) {
            f_DllField_000708C4(this, &m_part);
        }
    }
    u32 m_4;
    t_DllField_00000828 m_8;
    struct Unk_Part* m_part;
};
class PssSubProcVoiceChatRequestWithBeacon : public PssSubProcBase {
public:
    virtual ~PssSubProcVoiceChatRequestWithBeacon();
};
//! DllField:0x000C5CE8 _ZN5field9subscreen3pss7subproc36PssSubProcVoiceChatRequestWithBeaconD0Ev set=fpreg
PssSubProcVoiceChatRequestWithBeacon::~PssSubProcVoiceChatRequestWithBeacon() {
}
}}}}

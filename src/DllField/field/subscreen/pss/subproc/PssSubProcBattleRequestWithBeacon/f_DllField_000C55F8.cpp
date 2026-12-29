// file: src/DllField/field/subscreen/pss/subproc/PssSubProcBattleRequestWithBeacon/f_DllField_000C55F8.cpp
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
class PssSubProcBattleRequestWithBeacon : public PssSubProcBase {
public:
    virtual ~PssSubProcBattleRequestWithBeacon();
};
//! DllField:0x000C55F8 _ZN5field9subscreen3pss7subproc33PssSubProcBattleRequestWithBeaconD0Ev set=fpreg
PssSubProcBattleRequestWithBeacon::~PssSubProcBattleRequestWithBeacon() {
}
}}}}

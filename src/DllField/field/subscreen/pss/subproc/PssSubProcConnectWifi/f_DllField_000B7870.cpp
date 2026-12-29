// file: src/DllField/field/subscreen/pss/subproc/PssSubProcConnectWifi/f_DllField_000B7870.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllField:0x000B7870 _ZN5field9subscreen3pss7subproc21PssSubProcConnectWifiD1Ev
class t_DllField_00000828 { public: ~t_DllField_00000828(); u32 unk_0[4]; };
class t_DllField_00000238 { public: ~t_DllField_00000238(); u32 unk_0; };
extern "C" void f_DllField_00000240(void* memory);
inline void operator delete(void* memory) { f_DllField_00000240(memory); }
struct Unk_Page {
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
extern "C" void f_DllField_000708C4(void* a0, void* a1);
namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    void End();
    u32 unk_4;
    t_DllField_00000828 unk_8;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    u8 pad_24[0x14];
};
inline void PssSubProcBase::End() {
    if (unk_20 != 0) {
        f_DllField_000708C4(this, &unk_20);
    }
}
inline PssSubProcBase::~PssSubProcBase() {
    End();
}
class PssSubProcConnectWifi : public PssSubProcBase {
public:
    virtual ~PssSubProcConnectWifi();
    u8 pad_38[8];
    Unk_Owned* unk_40;
    t_DllField_00000238* unk_44;
    Unk_Page* unk_48;
};
PssSubProcConnectWifi::~PssSubProcConnectWifi() {
    if (unk_40 != 0) {
        delete unk_40;
        unk_40 = 0;
    }
    if (unk_44 != 0) {
        delete unk_44;
        unk_44 = 0;
    }
    if (unk_48 != 0) {
        unk_48->Release();
        unk_48 = 0;
    }
}
} } } }

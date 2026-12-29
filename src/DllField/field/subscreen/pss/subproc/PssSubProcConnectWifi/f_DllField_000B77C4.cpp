// file: src/DllField/field/subscreen/pss/subproc/PssSubProcConnectWifi/f_DllField_000B77C4.cpp
#include "types.h"

// Ends of the player search screen's jobs. Class names are the game's; every field, small struct and
// method name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Person;

struct Unk_Closed {
    virtual ~Unk_Closed();
};

class t_DllField_00000828 {
public:
    ~t_DllField_00000828();

    u32 unk_0[4];
};

struct Unk_Flags {
    u8 pad_0[0x54];
    u8 unk_54;
};

struct Unk_Work {
    u8 pad_0[0x40];
    void* unk_40;
};

extern "C" {
void f_DllField_000708C4(void* a0, void* a1);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();

    void End();

    u32 unk_4;
    t_DllField_00000828 unk_8;
    Unk_Work* unk_18;
    void* unk_1C;
    Unk_Person* unk_20;
    void* unk_24;
    Unk_Flags* unk_28;
    u8 pad_2C[0xC];
};

class PssSubProcMatchingLib {
public:
    virtual void Lib0();
    virtual void Lib1();

    u8 pad_4[0x14];
};

}
}
}
}
//! DllField:0x000B77C4 _ZN5field9subscreen3pss7subproc21PssSubProcConnectWifiD0Ev set=fpreg
class t_DllField_00000238 {
public:
    ~t_DllField_00000238();
};

class Unk_Dialog {
public:
    virtual void vf0();
    virtual ~Unk_Dialog();
};

template <class T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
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

    u8 pad_38[0x8];
    Unk_Closed* unk_40;
    t_DllField_00000238* unk_44;
    Unk_Dialog* unk_48;
};

PssSubProcConnectWifi::~PssSubProcConnectWifi() {
    if (unk_40 != 0) {
        delete unk_40;
        unk_40 = 0;
    }
    SafeDelete(unk_44);
    SafeDelete(unk_48);
}

}
}
}
}

// file: src/DllField/field/subscreen/pss/subproc/PssSubProcPromotionConnect/f_DllField_000BD4A4.cpp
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
//! DllField:0x000BD4A4 _ZN5field9subscreen3pss7subproc26PssSubProcPromotionConnectD0Ev set=fpreg
extern "C" {
void f_DllField_000002D8(void* a0);
void f_DllField_00003D50(void* a0);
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

class PssSubProcPromotionConnect : public PssSubProcBase, public PssSubProcMatchingLib {
public:
    virtual ~PssSubProcPromotionConnect();

    u8 pad_50[0x1C0];
    void* unk_210;
    void* unk_214;
    u8 pad_218[0xC];
    Unk_Closed* unk_224;
};

PssSubProcPromotionConnect::~PssSubProcPromotionConnect() {
    f_DllField_000002D8(unk_210);
    f_DllField_000002D8(unk_214);
    if (unk_224 != 0) {
        f_DllField_00003D50(unk_224);
        delete unk_224;
    }
}

}
}
}
}

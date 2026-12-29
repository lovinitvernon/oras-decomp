// file: src/DllField/field/subscreen/pss/subproc/PssSubProcAssistPowerReceive/f_DllField_000BFA1C.cpp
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
//! DllField:0x000BFA1C f_DllField_000BFA1C
struct Unk_PowerJob {
    u8 pad_0[0x18];
    Unk_Work* unk_18;
    u8 pad_1C[0x4];
    Unk_Person* unk_20;
    u8 pad_24[0x14];
    u8 unk_38;
    u8 pad_39[0x7];
    u32 unk_40[4];
    void* unk_50;
};

extern "C" {
bool f_DllField_00070880(void* a0);
u32 f_DllField_00070460(void* a0, u32 a1);
void f_DllField_00002AC8(void* a0, u8 a1, u32 a2, u32 a3, void* a4);
void f_DllField_000055D0(void* a0, void* a1);
void f_DllField_00000880(void* a0);
}

static void UsePower(Unk_PowerJob* job) {
    Unk_Work* work = job->unk_18;
    void* powers = work->unk_40;
    f_DllField_00002AC8(powers, job->unk_38, 3, 0, job->unk_40);
    f_DllField_000055D0(powers, job->unk_40);
}

extern "C" u32 f_DllField_000BFA1C(Unk_PowerJob* job) {
    if (job->unk_50 != 0) {
        if (f_DllField_00070880(job) && !f_DllField_00070460(job, 10000)) {
            return 0;
        }
        if (job->unk_50 != 0) {
            if (job->unk_20 != 0) {
                f_DllField_000708C4(job, &job->unk_20);
            }
            UsePower(job);
            f_DllField_00000880(job->unk_50);
        }
    }
    return 0x68;
}

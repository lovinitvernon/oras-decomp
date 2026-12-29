// file: src/DllField/field/subscreen/pss/subproc/PssSubProcPromotionCatch/f_DllField_000BB214.cpp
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
//! DllField:0x000BB214 f_DllField_000BB214 set=fpreg
struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named10 {
public:
    virtual Unk_Text16 vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual u32 vf10();
};

struct Unk_CatchJob {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_Flags* unk_28;
    u8 pad_2C[0x1C];
    Unk_Named10* unk_48;
    u8 pad_4C[0x4];
    u8 unk_50;
    u8 pad_51[0xF];
    void* unk_60;
    void* unk_64;
};

extern "C" {
bool f_DllField_00070880(void* a0);
u32 f_DllField_000706AC(void* a0);
u32 f_DllField_00070664(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00005438(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00000880(void* a0);
}

static bool IsUnknown(void* job) {
    return !f_DllField_00070880(job);
}

static inline u32 Answer(Unk_CatchJob* job) {
    void* person = job->unk_20;
    if (!IsUnknown(job) && (!f_DllField_000706AC(person) || !f_DllField_00070664(person))) {
        return 0;
    }
    return job->unk_28->unk_54 ? 2 : 1;
}

static void SendB(Unk_CatchJob* job, u32 on) {
    if (job->unk_64 != 0) {
        void* store = f_DllField_000005C8(job->unk_60);
        f_DllField_00005438(store, job->unk_48->vf0(), job->unk_48->vf10(), on);
        f_DllField_00003AF0(job->unk_24, 1);
        f_DllField_00000880(job->unk_64);
    }
}

extern "C" u32 f_DllField_000BB214(Unk_CatchJob* job) {
    u32 answer = Answer(job);
    job->unk_50 = answer;
    if (answer == 2) {
        return 0x61;
    }
    if (answer != 1) {
        return 0;
    }
    SendB(job, 0);
    return 0x5D;
}

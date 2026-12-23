#include "types.h"

// A step of a job: goes on to the next step, or ends with an error. StepSequenceJob and Step are the
// game's names; every other name and the fields are guesses. data_0059B2B0 holds the next step's method.
// fpreg (docs/decisions/0010): the game copies the method through float registers.

extern "C" const char data_0059CFB8[];
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);
class Unk_Error;
extern "C" void sub_002A4FD8(void*, const Unk_Error&);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

class Unk_Error {
public:
    Unk_Error(u32 code) : unk_0(code) {}
    Unk_Error& SetPlace(const char* file, u32 line) {
        unk_4 = file;
        unk_8 = line;
        return *this;
    }
    bool IsFailure() const { return static_cast<s32>(unk_0) >> 31 == -1; }

    u32 unk_0;
    const char* unk_4;
    u32 unk_8;
};

extern "C" Unk_Error sub_002A5088(void*);

typedef unsigned long long u64;

namespace nn {
namespace nex {

class RootObject {};

class Unk_Time {
public:
    u64 unk_0;
};

extern "C" Unk_Time sub_00178848();

class StepSequenceJob {
public:
    typedef void (StepSequenceJob::*Unk_Method)();

    class Step : public RootObject {
    public:
        Step(Unk_Method method, const char* name) : unk_4(method), unk_C(name) {}
        virtual ~Step() {}

        Unk_Method unk_4;
        const char* unk_C;
    };

    void Assign(const Step& step) {
        unk_40 = sub_00178848();
        unk_4C = step;
    }

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

extern "C" const nn::nex::StepSequenceJob::Unk_Method data_0059B2B0;

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_002A5818();

    u8 pad_5C[0xC];
    u32 unk_68;
};

//! 0x002A5818 _ZN7Unk_Job12sub_002A5818Ev set=fpreg
void Unk_Job::sub_002A5818() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        sub_002A4FD8(this, Unk_Error(0x80010004).SetPlace(data_0059CFB8, 0x6F));
        return;
    }
    Unk_Error error = sub_002A5088(this);
    if (!error.IsFailure()) {
        Assign(Step(data_0059B2B0, ""));
    } else {
        sub_002A4FD8(this, error);
    }
}

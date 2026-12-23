#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_0059B370 holds the next step's method.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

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

    void sub_00178FC0(const Step& step);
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

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
extern "C" const Unk_Method data_0059B370;

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00259404();
    void Start(u32 value) {
        unk_1AC = value;
        unk_1A8 = 1;
    }

    u8 pad_5C[0x144];
    u32* unk_1A0;
    u8 pad_1A4[0x4];
    bool unk_1A8;
    u8 pad_1A9[0x3];
    u32 unk_1AC;
};

//! 0x00259404 _ZN7Unk_Job12sub_00259404Ev set=fpreg
void Unk_Job::sub_00259404() {
    Start(*unk_1A0);
    Assign(Step(data_0059B370, ""));
}

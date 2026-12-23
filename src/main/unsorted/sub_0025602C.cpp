#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00598954 is one source file's list of step methods, read here by index.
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

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
extern "C" const Unk_Method data_00598954[];

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0025602C();

    u8 pad_5C[0x194];
    u8 unk_1F0;
    u8 pad_1F1[0x53];
    u32 unk_244;
};

//! 0x0025602C _ZN7Unk_Job12sub_0025602CEv set=fpreg
void Unk_Job::sub_0025602C() {
    unk_244 = 0;
    if (unk_1F0 == 2) {
        sub_00178FC0(Step(data_00598954[29], ""));
    } else {
        sub_00178FC0(Step(data_00598954[27], ""));
    }
}

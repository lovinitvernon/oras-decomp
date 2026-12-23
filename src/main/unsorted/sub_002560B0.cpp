#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00598954 is one source file's list of step methods, read here by index.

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
    void sub_002560B0();

    u8 pad_5C[0x60];
    Step unk_BC[5];
    u32 unk_10C;
};

//! 0x002560B0 _ZN7Unk_Job12sub_002560B0Ev
void Unk_Job::sub_002560B0() {
    if (unk_10C != 5) {
        sub_00178FC0(unk_BC[unk_10C]);
        unk_10C++;
    } else {
        sub_00178FC0(Step(data_00598954[26], ""));
    }
}

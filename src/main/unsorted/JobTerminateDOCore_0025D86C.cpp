#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobTerminateDOCore are the game's names; every other name and the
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

extern "C" s32 data_00612A48;
extern "C" nn::nex::Unk_Time sub_00163BAC();

namespace nn {
namespace nex {

class JobTerminateDOCore : public StepSequenceJob {
public:
    void sub_0025D86C();
    s32 GetElapsed() const {
        Unk_Time now = sub_00163BAC();
        return now.unk_0 - unk_40.unk_0;
    }

};

}
}

//! 0x0025D86C _ZN2nn3nex18JobTerminateDOCore12sub_0025D86CEv set=fpreg
void nn::nex::JobTerminateDOCore::sub_0025D86C() {
    s32 limit = data_00612A48;
    if (GetElapsed() > limit) {
        sub_00178FC0(Step(data_00598954[85], ""));
    }
}

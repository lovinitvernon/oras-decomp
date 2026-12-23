#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobCheckNATProperties are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.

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
extern "C" const Unk_Method data_005AB868[];

namespace nn {
namespace nex {

class JobCheckNATProperties : public StepSequenceJob {
public:
    void sub_00273CD4();
};

}
}

//! 0x00273CD4 _ZN2nn3nex21JobCheckNATProperties12sub_00273CD4Ev
void nn::nex::JobCheckNATProperties::sub_00273CD4() {
    sub_00178FC0(Step(data_005AB868[75], ""));
}

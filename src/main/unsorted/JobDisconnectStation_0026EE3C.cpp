#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobDisconnectStation are the game's names; every other name and the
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

namespace nn {
namespace nex {

class JobDisconnectStation : public StepSequenceJob {
public:
    void sub_0026EE3C();

    u8 pad_5C[0xC];
    bool unk_68;
    u8 pad_69[0x13];
    bool unk_7C;
};

}
}

//! 0x0026EE3C _ZN2nn3nex20JobDisconnectStation12sub_0026EE3CEv
void nn::nex::JobDisconnectStation::sub_0026EE3C() {
    if (unk_7C || !unk_68) {
        return;
    }
    sub_00178FC0(Step(data_00598954[41], ""));
}

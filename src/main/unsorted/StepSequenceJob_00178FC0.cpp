#include "types.h"

// Gives a job its next step and notes the time. StepSequenceJob and Step are the game's names; the
// method names and the fields are guesses. The job holds a whole Step at +0x4C.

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
        virtual ~Step() {}

        Unk_Method unk_4;
        const char* unk_C;
    };

    void SetStep(const Step& step);
    void SetTime() { unk_40 = sub_00178848(); }

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

//! 0x00178FC0 _ZN2nn3nex15StepSequenceJob7SetStepERKNS1_4StepE
void nn::nex::StepSequenceJob::SetStep(const Step& step) {
    SetTime();
    unk_4C = step;
}

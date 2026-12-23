#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobConnectEndPoint are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_0059B360 holds the next step's method.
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
extern "C" const Unk_Method data_0059B360;

class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x1C];
    u8 unk_30;
};

namespace nn {
namespace nex {

class JobConnectEndPoint : public StepSequenceJob {
public:
    void sub_00258B70();

    u8 pad_5C[0x11C];
    u32 unk_178;
    u8 pad_17C[0x35];
    bool unk_1B1;
};

}
}

//! 0x00258B70 _ZN2nn3nex18JobConnectEndPoint12sub_00258B70Ev set=fpreg
void nn::nex::JobConnectEndPoint::sub_00258B70() {
    if (!sub_0017F058()->IsActive(unk_178) || sub_0017F058()->unk_30 || unk_1B1) {
        Assign(Step(data_0059B360, ""));
    }
}

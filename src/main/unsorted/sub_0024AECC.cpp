#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {};

class Unk_Time {
public:
    u64 unk_0;
};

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

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" void sub_0024A62C(void*, Unk_Error);

class Unk_Request {
public:
    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0024AECC();

    u8 pad_5C[0x3C];
    u8 unk_98;
    u8 pad_99[0x57];
    Unk_Request unk_F0;
};

//! 0x0024AECC _ZN7Unk_Job12sub_0024AECCEv set=fpreg
void Unk_Job::sub_0024AECC() {
    if (unk_F0.unk_0 != 2) {
        sub_0024A62C(this, unk_F0.unk_28);
        return;
    }
    switch (unk_98) {
    case 0: {
        sub_00178FC0(Step(data_005AB868[2], ""));
        break;
    }
    case 1: {
        sub_00178FC0(Step(data_005AB868[3], ""));
        break;
    }
    case 2: {
        sub_00178FC0(Step(data_005AB868[4], ""));
        break;
    }
    case 3: {
        sub_00178FC0(Step(data_005AB868[5], ""));
        break;
    }
    case 4: {
        sub_00178FC0(Step(data_005AB868[6], ""));
        break;
    }
    }
}

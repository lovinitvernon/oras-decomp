#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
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

extern "C" void sub_0029F56C(void*, u32);

class Unk_Target {
public:
    u8 pad_0[0x22];
    u8 unk_22;
};

class Unk_Owner {
public:
    u8 pad_0[0x94];
    Unk_Target* unk_94;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00293E48();

    u8 pad_5C[0xC];
    Unk_Owner* unk_68;
};

//! 0x00293E48 _ZN7Unk_Job12sub_00293E48Ev
void Unk_Job::sub_00293E48() {
    Unk_Target* target = unk_68->unk_94;
    if (target != 0 && target->unk_22 != 5) {
        sub_0029F56C(this, 0x64);
    } else {
        sub_00178FC0(Step(data_005AB868[69], ""));
    }
}

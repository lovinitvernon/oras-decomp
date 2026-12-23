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
class Unk_Call {
public:
    virtual ~Unk_Call();
};
extern "C" u32 sub_004AE0B0(Unk_Call*);

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0028A888();

    u8 pad_5C[0x18];
    Unk_Call* unk_74;
};

//! 0x0028A888 _ZN7Unk_Job12sub_0028A888Ev
void Unk_Job::sub_0028A888() {
    if (!sub_004AE0B0(unk_74)) {
        sub_0029F56C(this, 0x32);
        return;
    }
    delete unk_74;
    unk_74 = 0;
    sub_00178FC0(Step(data_005AB868[65], ""));
}

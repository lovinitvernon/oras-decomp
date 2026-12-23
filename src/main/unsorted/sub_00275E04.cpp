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

class Unk_Station;
extern "C" void sub_00246FAC(Unk_Station*, u32);
extern "C" u32 sub_0056CDC4(void*);

class Unk_Ref {
public:
    Unk_Station* Get() {
        if (!sub_0056CDC4(this)) {
            return 0;
        }
        return unk_4;
    }

    void* unk_0;
    Unk_Station* unk_4;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00275E04();

    u8 pad_5C[0x1C];
    Unk_Ref unk_78;
};

//! 0x00275E04 _ZN7Unk_Job12sub_00275E04Ev
void Unk_Job::sub_00275E04() {
    sub_00246FAC(unk_78.Get(), 0x1F4);
    sub_00178FC0(Step(data_00598954[79], ""));
}

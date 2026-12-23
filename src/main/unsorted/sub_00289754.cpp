#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.

typedef unsigned long long u64;

struct Unk_Error {
    u32 unk_0[3];
};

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

    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34(const Unk_Error& error);
    void sub_00178FC0(const Step& step);

    u8 pad_4[0x3C];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
extern "C" const Unk_Method data_005AB868[];

extern "C" void sub_0017100C(void*);
class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00289754();

    u8 pad_5C[0x3C];
    u32 unk_98;
    u8 pad_9C[0x6C];
    u8 unk_108;
    u8 pad_109[0x27];
    Unk_Error unk_130;
};

//! 0x00289754 _ZN7Unk_Job12sub_00289754Ev
void Unk_Job::sub_00289754() {
    if (unk_108 != 2) {
        Unk_Error error = unk_130;
        vf34(error);
    } else {
        sub_0017100C(&unk_98);
        sub_00178FC0(Step(data_005AB868[13], ""));
    }
}

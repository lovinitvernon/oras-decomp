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

extern "C" void sub_0029F56C(void*, u32);
class Unk_Call;
extern "C" void sub_0024127C(Unk_Call*);
class Unk_Call {
public:
    u8 pad_0[0x14];
    u16 unk_14;
    u8 pad_16[0x62];
    u8 unk_78;
};

class Unk_State {
public:
    u8 pad_0[0x87];
    u8 unk_87;
};

extern "C" Unk_State* sub_002A6A20();

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0x3C];
    Unk_Call* unk_3C;
};

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0025E86C();
};

//! 0x0025E86C _ZN7Unk_Job12sub_0025E86CEv
void Unk_Job::sub_0025E86C() {
    Unk_Call* call = GetGame()->unk_3C;
    sub_0024127C(call);
    if (call->unk_14 != 0x40) {
        sub_0029F56C(this, 0x32);
    } else {
        if (sub_002A6A20() != 0 && sub_002A6A20()->unk_87 != 3) {
            GetGame();
        }
        sub_00178FC0(Step(data_00598954[86], ""));
    }
}

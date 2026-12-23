#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobCTRLogin are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00597EA4 is one source file's list of step methods, read here by index.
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

    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};

}
}

typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;

struct Unk_Table_00597EA4 {
    u32 unk_0;
    Unk_Method unk_4[3];
};
extern "C" const Unk_Table_00597EA4 data_00597EA4;

class Unk_Login {
public:
    Unk_Login() : unk_130(0) {}

    u32 unk_0;
    u32 unk_4;
    u8 pad_8[0x128];
    u64 unk_130;
};
class Unk_Result {
public:
    bool IsFailure() const { return static_cast<s32>(unk_0 & 0x80000000) < 0; }

    u32 unk_0;
};
extern "C" Unk_Result sub_002E66C0(Unk_Login*);

namespace nn {
namespace nex {

class JobCTRLogin : public StepSequenceJob {
public:
    void sub_002076F4();

    u8 pad_5C[0x94];
    u32 unk_F0;
};

}
}

//! 0x002076F4 _ZN2nn3nex11JobCTRLogin12sub_002076F4Ev set=fpreg
void nn::nex::JobCTRLogin::sub_002076F4() {
    Unk_Login login;
    Unk_Result result = sub_002E66C0(&login);
    if (!(result.IsFailure() || login.unk_4 != 0xC8 || login.unk_0 != 1)) {
        if (unk_F0) {
            sub_00178FC0(Step(data_00597EA4.unk_4[0], ""));
        } else {
            sub_00178FC0(Step(data_00597EA4.unk_4[1], ""));
        }
    } else {
        sub_00178FC0(Step(data_00597EA4.unk_4[2], ""));
    }
}

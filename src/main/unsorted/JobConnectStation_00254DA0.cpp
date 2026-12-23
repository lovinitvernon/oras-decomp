#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and JobConnectStation are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00598954 is one source file's list of step methods, read here by index.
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
extern "C" const Unk_Method data_00598954[];

class Unk_Call {
public:
    bool IsBusy() const { return unk_14 == 0x10 || unk_14 == 0x20; }

    u8 pad_0[0x14];
    u16 unk_14;
    u8 pad_16[0x62];
    u8 unk_78;
};

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0x1C];
    Unk_Call* unk_1C;
};

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

namespace nn {
namespace nex {

class JobConnectStation : public StepSequenceJob {
public:
    void sub_00254DA0();

    u8 pad_5C[0xC];
    bool unk_68;
    u8 pad_69[0x4F];
    bool unk_B8;
};

}
}

//! 0x00254DA0 _ZN2nn3nex17JobConnectStation12sub_00254DA0Ev set=fpreg
void nn::nex::JobConnectStation::sub_00254DA0() {
    if (!unk_B8) {
        if (GetGame()->unk_1C->IsBusy()) {
            sub_00178FC0(Step(data_00598954[28], ""));
        }
        if (unk_68) {
            sub_00178FC0(Step(data_00598954[28], ""));
        }
    }
}

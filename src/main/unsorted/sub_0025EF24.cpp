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
        Step(Unk_Method method, const char* name) {
            unk_C = name;
            unk_4 = method;
        }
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
extern "C" const Unk_Method data_00598954[];

extern "C" void sub_0020B97C(void*, u32);
class Unk_Holder;
class Unk_Info {
public:
    u8 pad_0[0x140];
    u8 unk_140;
};

class Unk_Holder {
public:
    u8 pad_0[0xC];
    Unk_Info* unk_C;
};

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0xC];
    Unk_Holder* unk_C;
};

static Unk_Holder* GetHolder() {
    Unk_Game* game = sub_001712AC(data_0066AB78, 3, sub_00171F48());
    if (game == 0) {
        return 0;
    }
    return game->unk_C;
}

static Unk_Info* GetInfo() {
    Unk_Holder* holder = GetHolder();
    if (holder == 0) {
        return 0;
    }
    return holder->unk_C;
}

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0025EF24();

    u8 pad_5C[0x14];
    u32 unk_70;
};

//! 0x0025EF24 _ZN7Unk_Job12sub_0025EF24Ev
void Unk_Job::sub_0025EF24() {
    GetInfo()->unk_140 = 1;
    sub_0020B97C(&unk_70, 0x2710);
    sub_00178FC0(Step(data_00598954[108], ""));
}

#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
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

extern "C" void sub_0029F56C(void*, u32);
class Unk_Info;
extern "C" u32 sub_004B1DEC(Unk_Info*, u32);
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

class Unk_Peer {
public:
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
};

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0xC];
    Unk_Holder* unk_C;
    u8 pad_10[0x24];
    Unk_Peer* unk_34;
};

static Unk_Info* GetInfo() {
    Unk_Game* game = sub_001712AC(data_0066AB78, 3, sub_00171F48());
    if (game == 0 || game->unk_C == 0) {
        return 0;
    }
    return game->unk_C->unk_C;
}

static Unk_Game* GetOther() { return sub_001712AC(data_0066AB78, 3, sub_00171F48()); }

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0025D78C();

    u8 pad_5C[0x14];
    bool unk_70;
};

//! 0x0025D78C _ZN7Unk_Job12sub_0025D78CEv set=fpreg
void Unk_Job::sub_0025D78C() {
    u32 count = sub_004B1DEC(GetInfo(), 1);
    GetOther();
    if (count > 1) {
        if (unk_70) {
            GetGame()->unk_34->vf80();
        }
        sub_0029F56C(this, 0x64);
        return;
    }
    sub_00178FC0(Step(data_00598954[93], ""));
}

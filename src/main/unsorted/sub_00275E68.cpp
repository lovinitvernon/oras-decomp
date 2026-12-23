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

extern "C" void sub_002A1120(void*);

class Unk_Timer {
public:
    void Start() {
        if (unk_4 == 0) {
            sub_002A1120(this);
        }
    }

    u32 unk_0;
    u32 unk_4;
};

class Unk_Station {
public:
    u8 pad_0[0x18];
    Unk_Timer unk_18;
};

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

extern "C" u32 sub_00171F48();
class Unk_Game;
extern "C" Unk_Game* sub_001712AC(void*, u32, u32);
extern u8 data_0066AB78[];

class Unk_Game {
public:
    u8 pad_0[0x24];
    void* unk_24;
};

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

class Unk_Config {
public:
    u8 pad_0[4];
    bool unk_4;
    u8 pad_5[5];
    u8 unk_A;
    u8 pad_B[0x39];
    void (*unk_44)(u32);

    void Notify(u32 value) const {
        if (unk_44 != 0) {
            unk_44(value);
        }
    }
};
extern Unk_Config data_0060EF28;

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00275E68();

    u8 pad_5C[0x1C];
    Unk_Ref unk_78;
    u8 pad_80[0x8];
    u32 unk_88;
};

//! 0x00275E68 _ZN7Unk_Job12sub_00275E68Ev set=fpreg
void Unk_Job::sub_00275E68() {
    data_0060EF28.Notify(unk_88);
    unk_78.Get()->unk_18.Start();
    if (data_0060EF28.unk_4) {
        GetGame();
        if (data_0060EF28.unk_A != 1) {
            sub_00178FC0(Step(data_00598954[77], ""));
        } else {
            sub_00178FC0(Step(data_00598954[76], ""));
        }
    } else {
        sub_00178FC0(Step(data_00598954[76], ""));
    }
}

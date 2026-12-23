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
extern "C" void sub_001788F4(const char*, u32, u32, u32);
extern "C" const char data_00598EE8[];
class Unk_Station {
public:
    u32 GetId() const { return unk_58; }

    u8 pad_0[0x14];
    u16 unk_14;
    u8 pad_16[0x1A];
    u16 unk_30;
    u8 pad_32[0x26];
    u32 unk_58 : 22;
    u8 pad_5C[0x3C];
    u16 unk_98;
    u8 pad_9A[0x86];
    class Unk_Peer* unk_120;
    u8 pad_124[0x3C];
    u8 unk_160;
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

class Unk_Call {
public:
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
    u8 pad_0[0x40];
    Unk_Call* unk_40;
};

static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0026EF50();

    u8 pad_5C[0x10];
    Unk_Ref unk_6C;
};

//! 0x0026EF50 _ZN7Unk_Job12sub_0026EF50Ev
void Unk_Job::sub_0026EF50() {
    if (unk_6C.Get()->unk_14 == 1 || GetGame()->unk_40->unk_14 == 0x40) {
        sub_00178FC0(Step(data_00598954[45], ""));
        return;
    }
    if (unk_6C.Get()->GetId() == 0) {
        sub_001788F4(data_00598EE8, 0xD8, 0xA000001D, 0);
    }
    sub_0029F56C(this, 0x64);
}

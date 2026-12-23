#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005975B0 is one source file's list of step methods, read here by index.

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

struct Unk_Table_005975B0 {
    u32 unk_0;
    Unk_Method unk_4[96];
};
extern "C" const Unk_Table_005975B0 data_005975B0;

class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0029F588(void*, const Unk_Error&);

class Unk_Request {
public:
    Unk_Error GetError() const { return unk_28; }

    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0023A288();

    u8 pad_5C[0x10];
    u32 unk_6C;
    u8 pad_70[0x40];
    Unk_Request unk_B0;
};

//! 0x0023A288 _ZN7Unk_Job12sub_0023A288Ev
void Unk_Job::sub_0023A288() {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0029F588(this, *sub_00173464(&error, code));
        return;
    }
    if (unk_B0.unk_0 != 2) {
        Unk_Error error = unk_B0.GetError();
        sub_0029F588(this, error);
        return;
    }
    sub_00178FC0(Step(data_005975B0.unk_4[15], ""));
}

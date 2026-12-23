#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.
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

class StepSequenceJob {
public:
    typedef void (StepSequenceJob::*Unk_Method)();

    class Step : public RootObject {
    public:
        Step(const char* name, Unk_Method method) : unk_4(method), unk_C(name) {}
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
extern "C" const Unk_Method data_005AB868[];

struct Unk_Error;
extern "C" u32 sub_0017660C(const Unk_Error*, const bool&);

struct Unk_Error {
    bool Is(const bool& success) const { return sub_0017660C(this, success) != 0; }

    u32 unk_0[3];
};
extern "C" void sub_0029F5F8(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
class Unk_Call;
extern "C" Unk_Call* sub_00171FCC(u32, u32);

class Unk_Core {
public:
    Unk_Call* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

extern "C" void sub_00178584(Unk_Call*, u32, Unk_Error, u32);

// Ends a call with a result and an error. The method is a guess: sub_00170DAC and sub_00205C84 are the game's
// own of this kind, each with a fixed result, and give sub_00178584 the same last argument.
class Unk_Call {
public:
    void Complete(u32 result, Unk_Error error) { sub_00178584(this, result, error, 1); }
};

class Unk_Request {
public:
    const Unk_Error& GetError() const { return unk_28; }

    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00297AA4();
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = sub_0017F058()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    u8 pad_6C[0xA4];
    Unk_Request unk_110;
    u8 pad_144[0x54];
    Unk_Error* unk_198;
};

//! 0x00297AA4 _ZN7Unk_Job12sub_00297AA4Ev set=fpreg
void Unk_Job::sub_00297AA4() {
    if (unk_110.unk_0 != 2) {
        Finish(3, unk_110.GetError());
        return;
    }
    if (unk_198->Is(true)) {
        sub_00178FC0(Step("", data_005AB868[33]));
    } else {
        Finish(unk_110.unk_0, unk_110.GetError());
    }
}

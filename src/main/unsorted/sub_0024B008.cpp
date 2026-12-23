#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.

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
extern "C" const Unk_Method data_005AB868[];

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" u32 sub_00152500(const Unk_Error*);

class Unk_Object {
public:
    virtual ~Unk_Object();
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
    void sub_0024B008();
    void TakeResult() {
        if (sub_00152500(&unk_BC)) {
            Unk_Error error;
            u32 code = 0x10001;
            sub_00163EB4(&unk_C8, sub_00173464(&error, code));
        } else {
            sub_00163EB4(&unk_C8, &unk_BC);
        }
    }

    u8 pad_5C[0x3C];
    bool unk_98;
    u8 pad_99[0x23];
    Unk_Error unk_BC;
    Unk_Error unk_C8;
    u8 pad_D4[0x4];
    Unk_Object* unk_D8;
    u8 pad_DC[0x8C];
    Unk_Request unk_168;
};

//! 0x0024B008 _ZN7Unk_Job12sub_0024B008Ev
void Unk_Job::sub_0024B008() {
    if (unk_168.unk_0 == 2) {
        if (!unk_98) {
            TakeResult();
        }
    } else {
        Unk_Error error = unk_168.GetError();
        sub_00163EB4(&unk_C8, &error);
    }
    delete unk_D8;
    unk_D8 = 0;
    sub_00178FC0(Step(data_005AB868[7], ""));
}

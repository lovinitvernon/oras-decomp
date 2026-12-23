#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {
public:
    void* operator new(unsigned int size) throw() {
        void* memory = sub_0018490C(size);
        return memory;
    }
};

class Unk_Time {
public:
    u64 unk_0;
};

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

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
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

extern "C" void sub_0024C668(void*);
extern "C" void sub_0017100C(void*);
class Unk_Info;
extern "C" void sub_0018627C(void*);
extern "C" u32 sub_0029AEA0(void*, void*, void*, const Unk_Info&, void*, void*, void*, void*);
class Unk_Info {
public:
    ~Unk_Info() { sub_0018627C(this); }

    u32 unk_0[2];
};
extern "C" Unk_Info sub_004B0BFC(const void*);

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0024C4C0();
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = sub_0017F058()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    void* unk_6C;
    u32 unk_70;
    u8 pad_74[0x8];
    u32 unk_7C;
    u32 unk_80;
    u8 pad_84[0x8];
    u32 unk_8C;
    u8 pad_90[0x4];
    u32 unk_94;
    u8 pad_98[0x14];
    u32 unk_AC;
    u8 pad_B0[0x80];
    u32 unk_130;
    u8 pad_134[0xC];
    u8 unk_140;
};

//! 0x0024C4C0 _ZN7Unk_Job12sub_0024C4C0Ev set=fpreg
void Unk_Job::sub_0024C4C0() {
    if (sub_0017F058()->GetCall(unk_68) == 0) {
        sub_0024C668(this);
        return;
    }
    sub_0017100C(&unk_130);
    sub_00240B78(this, &unk_130, new Step(data_005AB868[16], ""));
    if (sub_0029AEA0(unk_6C, &unk_130, &unk_70, sub_004B0BFC(&unk_AC), &unk_7C, &unk_80, &unk_8C, &unk_94)) {
        if (unk_140 == 1) {
            sub_0029F604(this);
        } else {
            sub_00178FC0(Step(data_005AB868[16], ""));
        }
        return;
    }
    Unk_Error error;
    u32 code = 0x8001000D;
    Finish(3, *sub_00173464(&error, code));
}

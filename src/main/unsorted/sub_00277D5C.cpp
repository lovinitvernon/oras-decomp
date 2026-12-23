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
    Unk_Time& operator=(const Unk_Time& other) {
        unk_0 = other.unk_0;
        return *this;
    }

    u64 unk_0;
};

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

extern u8 data_006124EF;
extern "C" void sub_00185E1C(void*);

class Unk_Info {
public:
    ~Unk_Info() { sub_00185E1C(this); }

    u32 unk_0;
};

extern "C" Unk_Info sub_0025F92C(u32, u32);
extern "C" void sub_0018B934(void*, const Unk_Info&);
extern "C" u32 sub_0025F8E4(void*, u32, u32, void*);

class Unk_Inner {
public:
    u8 pad_0[0x20];
    nn::nex::Unk_Time unk_20;
};

class Unk_Owner {
public:
    nn::nex::Unk_Time GetTime() const { return unk_20->unk_20; }

    u8 pad_0[0x20];
    Unk_Inner* unk_20;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00277D5C();
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = sub_0017F058()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Owner* unk_6C;
    u8 pad_70[0x8];
    u32 unk_78;
    u8 pad_7C[0xC];
    u8 unk_88;
    u8 pad_89[0x47];
    nn::nex::Unk_Time unk_D0;
    u32 unk_D8;
    u8 pad_DC[0x1C];
    u32 unk_F8;
    u32* unk_FC;
};

//! 0x00277D5C _ZN7Unk_Job12sub_00277D5CEv set=fpreg
void Unk_Job::sub_00277D5C() {
    if (data_006124EF != 0) {
        sub_0018B934(&unk_D8, sub_0025F92C(*unk_FC, unk_F8));
    } else {
        unk_D0 = unk_6C->GetTime();
        if (!sub_0025F8E4(&unk_78, *unk_FC, unk_F8, &unk_D8)) {
            Unk_Error error;
            u32 code = 0x80010001;
            Finish(3, *sub_00173464(&error, code));
            return;
        }
    }
    if (unk_88 == 1) {
        sub_0029F604(this);
        sub_00240B78(this, &unk_78, new Step(data_005AB868[30], ""));
    } else {
        sub_00178FC0(Step(data_005AB868[30], ""));
    }
}

#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00240B78 starts a call, with the step that follows it.
// data_005AB868 is one source file's list of step methods, read here by index.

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

extern "C" Unk_Time sub_00178848();

class StepSequenceJob {
public:
    typedef void (StepSequenceJob::*Unk_Method)();

    class Step : public RootObject {
    public:
        Step(Unk_Method method) : unk_4(method), unk_C("") {}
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
extern "C" void sub_0029B404(void*, Unk_Error);
extern "C" void* sub_004AC914(void*);
extern "C" void sub_00171334(void*, void*);
extern "C" void sub_0017100C(void*);
extern "C" u32 sub_002536B8(void*, void*, void*);

class Unk_Call {
public:
    u8 pad_0[0x18];
    void* unk_18;
};

class Unk_Link {
public:
    u8 pad_0[0x24];
    Unk_Call* unk_24;
    void* unk_28;
};

static Unk_Call* GetCall(Unk_Link* link) { return link != 0 ? link->unk_24 : 0; }

class Unk_Owner {
public:
    u8 pad_0[0x78];
    Unk_Link* unk_78;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0029C15C();

    u8 pad_5C[0x24];
    u32 unk_80;
    u8 pad_84[0x54];
    nn::nex::Unk_Time unk_D8;
    u8 pad_E0[0xB0];
    Unk_Owner* unk_190;
    u8 pad_194[0x170];
    void* unk_304;
    void* unk_308;
    u8 pad_30C[0x4];
    nn::nex::Unk_Time unk_310;
};

//! 0x0029C15C _ZN7Unk_Job12sub_0029C15CEv
void Unk_Job::sub_0029C15C() {
    void* old = unk_190->unk_78->unk_28;
    unk_190->unk_78->unk_28 = unk_308;
    sub_00171334(sub_004AC914(unk_190), unk_190->unk_78);
    unk_304 = 0;
    sub_0017100C(&unk_80);
    unk_D8 = unk_310;
    if (sub_002536B8(GetCall(unk_190->unk_78)->unk_18, &unk_80, old)) {
        sub_0029F604(this);
        sub_00240B78(this, &unk_80, new Step(data_005AB868[57]));
    } else {
        Unk_Error error;
        u32 code = 0x10001;
        sub_0029B404(this, *sub_00173464(&error, code));
    }
}

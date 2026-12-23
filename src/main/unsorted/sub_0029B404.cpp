#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00240B78 starts a call, with the step that follows it.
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

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
extern "C" void sub_0029F5F8(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" void* sub_00171FCC(u32, u32);

class Unk_Core {
public:
    void* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" u32 sub_00152500(const Unk_Error*);
extern "C" void sub_0017100C(void*);
extern "C" u32 sub_00178DF4(void*, void*, void*);
extern "C" void sub_00205C84(void*, Unk_Error);
extern "C" void sub_00170DAC(void*, Unk_Error);

class Unk_Owner {
public:
    u8 pad_0[0x78];
    void* unk_78;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0029B404(Unk_Error error);

    u8 pad_5C[0xC];
    u32 unk_68;
    u8 pad_6C[0x10];
    void** unk_7C;
    u32 unk_80;
    u8 pad_84[0xE0];
    Unk_Error unk_164;
    u8 pad_170[0x20];
    Unk_Owner* unk_190;
    u8 pad_194[0x154];
    Unk_Error* unk_2E8;
};

//! 0x0029B404 _ZN7Unk_Job12sub_0029B404E9Unk_Error set=fpreg
void Unk_Job::sub_0029B404(Unk_Error error) {
    sub_00163EB4(&unk_164, &error);
    if (!sub_00152500(&unk_164) && unk_190->unk_78 != 0) {
        sub_0017100C(&unk_80);
        if (sub_00178DF4(unk_190, &unk_80, unk_190->unk_78)) {
            sub_0029F604(this);
            sub_00240B78(this, &unk_80, new Step(data_005AB868[58], ""));
            return;
        }
    }
    void* call = sub_0017F058()->GetCall(unk_68);
    if (call != 0) {
        if (unk_2E8 != 0) {
            sub_00163EB4(unk_2E8, &unk_164);
        }
        if (sub_00152500(&unk_164)) {
            *unk_7C = unk_190->unk_78;
            sub_00205C84(call, unk_164);
        } else {
            sub_00170DAC(call, unk_164);
        }
    }
    sub_0029F5F8(this);
}

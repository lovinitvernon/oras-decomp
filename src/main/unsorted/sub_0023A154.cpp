#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00240B78 starts a call, with the step that follows it.
// data_005975B0 is one source file's list of step methods, read here by index.

typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {
public:
    void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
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

extern "C" void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
extern "C" void sub_0029F604(void*);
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
extern "C" void sub_0017100C(void*);
extern "C" void sub_00267888(u32, u32, u32);
extern "C" bool sub_00152500(const Unk_Error*);
extern "C" void sub_0029F588(void*, const Unk_Error&);
extern "C" Unk_Error sub_002940D4(void*, void*, u32, void*, void*, void*);

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0023A154();

    u8 pad_5C[0x10];
    u32 unk_6C;
    u8 pad_70[0x30];
    u32 unk_A0;
    u8 pad_A4[0x40];
    u32 unk_E4;
    u8 pad_E8[0x40];
    u32 unk_128;
    u32 unk_12C;
    u8 pad_130[0x10];
    u32 unk_140;
    u32 unk_144;
    u8 pad_148[0x4];
    u32 unk_14C;
};

//! 0x0023A154 _ZN7Unk_Job12sub_0023A154Ev
void Unk_Job::sub_0023A154() {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0029F588(this, *sub_00173464(&error, code));
        return;
    }
    sub_0017100C(&unk_A0);
    Unk_Error result = sub_002940D4(&unk_140, &unk_A0, unk_128, &unk_12C, &unk_144, &unk_14C);
    if (sub_00152500(&result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_6C, unk_E4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_A0, new Step(data_005975B0.unk_4[14], ""));
    } else {
        Unk_Error error;
        u32 code = 0x8001000D;
        sub_0029F588(this, *sub_00173464(&error, code));
    }
}

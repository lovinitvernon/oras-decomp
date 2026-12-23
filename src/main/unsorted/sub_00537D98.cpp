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
extern "C" void sub_005372D8(void*, const Unk_Error&);
extern "C" void sub_0017100C(void*);
extern "C" void sub_00267888(u32, u32, u32);

class Unk_Peer {
public:
    virtual void vf0();
    virtual void vf4();
    virtual u32 vf8(void* call, void* request, void* reply);
    virtual void vfC();
    virtual u32 vf10(void* call, void* request, void* reply, void* extra);
    virtual void vf14();
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00537D98();

    u8 pad_5C[0x10];
    u32 unk_6C;
    Unk_Peer* unk_70;
    u8 pad_74[0x24];
    u32 unk_98;
    u8 pad_9C[0x40];
    u32 unk_DC;
    u8 pad_E0[0x30];
    u32 unk_110;
    u8 pad_114[0x24];
    u32 unk_138;
    u8 pad_13C[0x24];
    u32 unk_160;
    u8 pad_164[0x30];
    bool unk_194;
};

//! 0x00537D98 _ZN7Unk_Job12sub_00537D98Ev
void Unk_Job::sub_00537D98() {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_005372D8(this, *sub_00173464(&error, code));
        return;
    }
    sub_0017100C(&unk_98);
    if (unk_194) {
        if (!unk_70->vf10(&unk_98, &unk_110, &unk_138, &unk_160)) {
            Unk_Error error;
            u32 code = 0x8001000D;
            sub_005372D8(this, *sub_00173464(&error, code));
            return;
        }
    } else {
        if (!unk_70->vf8(&unk_98, &unk_110, &unk_138)) {
            Unk_Error error;
            u32 code = 0x8001000D;
            sub_005372D8(this, *sub_00173464(&error, code));
            return;
        }
    }
    sub_00267888(sub_0017F058()->unk_10, unk_6C, unk_DC);
    sub_0029F604(this);
    sub_00240B78(this, &unk_98, new Step(data_005975B0.unk_4[26], ""));
}

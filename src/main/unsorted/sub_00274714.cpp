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
extern "C" void sub_002743D8(void*, const Unk_Error&);

class Unk_Peer {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual u32 vf60(void* call, void* arg1, void* arg2, void* arg3, nn::nex::Unk_Time time);
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00274714();

    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Peer* unk_6C;
    u32 unk_70;
    u8 pad_74[0x8];
    u32 unk_7C;
    u8 pad_80[0x14];
    u32 unk_94;
    u8 pad_98[0x10];
    u32 unk_A8;
    u8 pad_AC[0x40];
    u32 unk_EC;
    u8 pad_F0[0x30];
    nn::nex::Unk_Time unk_120;
};

//! 0x00274714 _ZN7Unk_Job12sub_00274714Ev
void Unk_Job::sub_00274714() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_002743D8(this, *sub_00173464(&error, code));
        return;
    }
    sub_0017100C(&unk_A8);
    if (unk_6C->vf60(&unk_A8, &unk_70, &unk_7C, &unk_94, unk_120)) {
        sub_00267888(sub_0017F058()->unk_10, unk_68, unk_EC);
        sub_0029F604(this);
        sub_00240B78(this, &unk_A8, new Step(data_005975B0.unk_4[8], ""));
    } else {
        Unk_Error error;
        u32 code = 0x8001000D;
        sub_002743D8(this, *sub_00173464(&error, code));
    }
}

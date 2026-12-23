#include "types.h"

// A step of a NEX job. StepSequenceJob, Step, String and JobManageAccount are the game's names; every
// other name and the fields are guesses. sub_00178FC0 gives the job its next step, and sub_00173464
// makes an error from a code.
// data_005AB868 is one source file's list of step methods, read here by index.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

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

extern "C" void sub_0018627C(void*);

class String {
public:
    String(const char* source);
    ~String() { sub_0018627C(this); }

    u32 unk_0[2];
};

class JobManageAccount : public RootObject {
public:
    JobManageAccount(u32 arg0, void* arg1, const String& arg2, const String& arg3, u32 arg4, const String& arg5,
                     void* arg6, u32 arg7, const void* arg8, const void* arg9, const void* arg10, u32 arg11,
                     u32 arg12);
    virtual ~JobManageAccount();

    u8 pad_4[0x1AC];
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

class Unk_Core {
public:
    u8 pad_0[0xC];
    u8* unk_C;
    u32 unk_10;
};
extern "C" Unk_Core* sub_0017F058();

inline u8* GetInstance() {
    Unk_Core* core = sub_0017F058();
    if (core == 0) {
        return 0;
    }
    return core->unk_C;
}

extern "C" void sub_0017363C(void*);

// nn::nex::ScopedCS: holds a lock while it lives.
class Unk_main_vtable_005DAC48 {
public:
    Unk_main_vtable_005DAC48(void* target);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(this); }

    u32 unk_4[2];
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);

class Unk_Call {
public:
    u8 pad_0[0x38];
    Unk_Error unk_38;
    u32 unk_44;
};
extern "C" bool sub_00170D2C(Unk_Call*);

extern "C" void sub_001739EC(void*, nn::nex::JobManageAccount*, u32);

// Its method is a guess: several job steps make the same request here, each with other fixed values.
class Unk_Client {
public:
    bool Send(Unk_Call* call, const nn::nex::String& arg1, const nn::nex::String& name,
              const nn::nex::String& info) {
        Unk_main_vtable_005DAC48 lock(GetInstance() + 0x58);
        if (!sub_00170D2C(call)) {
            return false;
        }
        sub_001739EC(GetInstance(),
                     new nn::nex::JobManageAccount(call->unk_44, &unk_10, arg1, info,
                                                   0, name, 0, 4, 0, 0, 0, 0, 0), 0);
        return true;
    }

    u8 pad_0[0x10];
    u32 unk_10;
};
extern "C" void sub_0016114C(Unk_Client*, u32);

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0024AB10();

    u8 pad_5C[0x10];
    u32 unk_6C;
    u8 pad_70[0x10];
    nn::nex::String unk_80;
    const char* unk_88;
    u8 pad_8C[0x4];
    nn::nex::String unk_90;
    u8 pad_98[0x30];
    Unk_Error unk_C8;
    u8 pad_D4[0x4];
    Unk_Client* unk_D8;
    u8 pad_DC[0x7C];
    Unk_Call unk_158;
};

//! 0x0024AB10 _ZN7Unk_Job12sub_0024AB10Ev set=fpreg
void Unk_Job::sub_0024AB10() {
    sub_0016114C(unk_D8, unk_6C);
    if (!unk_D8->Send(&unk_158, unk_80, unk_90, nn::nex::String(unk_88))) {
        Unk_Error error;
        u32 code = 0x8001000D;
        sub_00163EB4(&unk_C8, sub_00173464(&error, code));
        sub_00178FC0(Step(data_005AB868[7], ""));
        return;
    }
    sub_0029F604(this);
    sub_00240B78(this, &unk_158, new Step(data_005AB868[8], ""));
}

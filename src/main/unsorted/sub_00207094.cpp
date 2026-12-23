#include "types.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00597EA4 is one source file's list of step methods, read here by index.

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_00597EA4 is one source file's list of step methods, read here by index.

typedef unsigned long long u64;

namespace nn {
namespace nex {

class RootObject {};

class Unk_Time;
extern "C" Unk_Time sub_00163BAC();

class Unk_Time {
public:
    s32 GetElapsed() const {
        Unk_Time now = sub_00163BAC();
        return static_cast<s32>(now.unk_0 - unk_0);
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

struct Unk_Table_00597EA4 {
    u32 unk_0;
    Unk_Method unk_4[5];
};
extern "C" const Unk_Table_00597EA4 data_00597EA4;

class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x1C];
    u8 unk_30;
};

struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_002AE568(void*, const Unk_Error&);

class Unk_Result {
public:
    bool IsFailure() const { return static_cast<s32>(unk_0 & 0x80000000) < 0; }

    u32 unk_0;
};
extern "C" Unk_Result sub_002E652C(void*, u32, void*, void*, u32, u32);
extern "C" Unk_Result sub_002E68DC(void*, u32, void*, void*, u32, u32);
extern "C" void sub_001A386C(void*, u32, u32);
extern "C" void sub_00206D90(void*);
extern "C" void sub_0029F5F8(void*);
extern "C" void sub_0029F56C(void*, u32);

// The object that sends the request. Its two methods are guesses: both callees take two more arguments,
// always 0 in sub_00206F0C and sub_00207094.
class Unk_Account {
public:
    Unk_Result Start(u32 id, void* name, void* key) { return sub_002E652C(this, id, name, key, 0, 0); }
    Unk_Result StartOther(u32 id, void* name, void* key) { return sub_002E68DC(this, id, name, key, 0, 0); }

    u32 unk_0;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_00207094();
    void Fail(u32 code) {
        Unk_Error error;
        sub_002AE568(this, *sub_00173464(&error, code));
    }
    bool IsExpired() const { return unk_F8 != -1 && unk_100.GetElapsed() >= unk_F8; }

    u8 pad_5C[0x84];
    u32 unk_E0;
    u32 unk_E4;
    u8 pad_E8[0x8];
    u32 unk_F0;
    u8 pad_F4[0x4];
    s32 unk_F8;
    u8 pad_FC[0x4];
    nn::nex::Unk_Time unk_100;
    u8 pad_108[0x10];
    Unk_Account unk_118;
    u8 pad_11C[0x19C];
    bool unk_2B8;
};

//! 0x00207094 _ZN7Unk_Job12sub_00207094Ev
void Unk_Job::sub_00207094() {
    char name[9] = "";
    char key[5] = "0000";
    sub_00206D90(this);
    sub_001A386C(name, unk_F0, 8);
    Unk_Result result;
    if (unk_2B8) {
        result = unk_118.Start(unk_E4, name, key);
    } else {
        result = unk_118.StartOther(unk_E4, name, key);
    }
    if (!result.IsFailure()) {
        sub_00178FC0(Step(data_00597EA4.unk_4[4], ""));
        return;
    }
    if (result.unk_0 == 0xC8A0C7F0) {
        if (!sub_0017F058()->IsActive(unk_E0)) {
            sub_0029F5F8(this);
            return;
        }
        if (sub_0017F058()->unk_30) {
            Fail(0x8001000B);
            return;
        }
        if (IsExpired()) {
            Fail(0x8001000B);
            return;
        }
        sub_0029F56C(this, 0xFA);
    } else {
        Fail(0x8001000C);
    }
}

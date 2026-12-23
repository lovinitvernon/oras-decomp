#include "types.h"

// A step of a NEX job. StepSequenceJob, Step and DataStoreCompletePostParam are the game's names;
// every other name and the fields are guesses. sub_00240B78 starts a call, with the step that follows it.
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
        Step(Unk_Method method, const char* name) : unk_4(method), unk_C(name) {}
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
extern "C" void sub_00538E40(void*, const Unk_Error&);
extern "C" void sub_0017100C(void*);
extern "C" void sub_00267888(u32, u32, u32);
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" bool sub_00152500(const Unk_Error*);

class Unk_Request {
public:
    Unk_Error GetError() const { return unk_28; }

    u8 unk_0;
    u8 pad_1[0x27];
    Unk_Error unk_28;
};

namespace nn {
namespace nex {
class DataStoreCompletePostParam {
public:
    DataStoreCompletePostParam() {
        Set1(0);
        Set2(false);
    }
    void Set1(u64 value) { unk_8 = value; }
    void Set2(bool value) { unk_10 = value; }
    virtual ~DataStoreCompletePostParam() {}

    u64 unk_8;
    bool unk_10;
};
}
}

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
    virtual u32 vf20(void* call, const nn::nex::DataStoreCompletePostParam& result);
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_005392F8();

    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Peer* unk_6C;
    u8 pad_70[0x20];
    u32 unk_90;
    u8 pad_94[0xC];
    Unk_Request unk_A0;
    u32 unk_D4;
    u8 pad_D8[0x8C];
    u32 unk_164;
    u8 pad_168[0x38];
    u64 unk_1A0;
    u8 pad_1A8[0x38];
    Unk_Error unk_1E0;
};

//! 0x005392F8 _ZN7Unk_Job12sub_005392F8Ev
void Unk_Job::sub_005392F8() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_00538E40(this, *sub_00173464(&error, code));
        return;
    }
    if (unk_A0.unk_0 != 2) {
        Unk_Error error = unk_A0.GetError();
        sub_00163EB4(&unk_1E0, &error);
    }
    if ((unk_164 & 0x40) != 0) {
        sub_00538E40(this, unk_1E0);
        return;
    }
    sub_0017100C(&unk_90);
    nn::nex::DataStoreCompletePostParam result;
    result.Set1(unk_1A0);
    result.Set2(sub_00152500(&unk_1E0));
    if (unk_6C->vf20(&unk_90, result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_68, unk_D4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_90, new Step(data_005975B0.unk_4[36], ""));
    } else {
        Unk_Error error;
        if (sub_00152500(&unk_1E0)) {
            error = unk_1E0;
        } else {
            sub_00173464(&error, 0x8001000D);
        }
        sub_00538E40(this, error);
    }
}

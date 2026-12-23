#include "types.h"

// A step of a NEX job, that starts another try at sending a file to the data store. StepSequenceJob,
// Step and DataStorePostHttpEventListener are the game's names; every other name, the arguments and
// the fields are guesses. sub_00240B78 starts a call, with the step that follows it.
// data_005975B0 is one source file's list of step methods, read here by index.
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
extern "C" void sub_0017100C(void*);
extern "C" void sub_00267888(u32, u32, u32);
extern "C" bool sub_00152500(const Unk_Error*);
extern "C" void sub_0029F588(void*, const Unk_Error&);
extern "C" Unk_Error sub_002038F0(void*, void*, void*, u8, void*, u32);
extern "C" void sub_00179A00(void*, const wchar_t*);
extern "C" void sub_00147120(void*, u32);

// A length of time. That sub_00147120 is its constructor is a guess.
class Unk_Span : public nn::nex::Unk_Time {
public:
    Unk_Span(u32 milliseconds) { sub_00147120(this, milliseconds); }
};

extern "C" void sub_00239A74(void*);
extern const wchar_t data_00597924[];

namespace nn {
namespace nex {

class DataStorePostHttpEventListener : public RootObject {
public:
    DataStorePostHttpEventListener(u32 arg0, void* arg1, void* arg2, void* arg3, u32 arg4, u32 arg5,
                                   u32 arg6, u32 arg7, u32 arg8);
    virtual ~DataStorePostHttpEventListener();

    u8 pad_4[0x48];
};

}
}

class Unk_Bytes {
public:
    void clear() { erase(unk_0, unk_4); }

    void erase(u8* first, u8* last) {
        if (first != last) {
            unk_4 -= last - first;
        }
    }

    u8* unk_0;
    u8* unk_4;
    u8* unk_8;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void sub_0023A344();

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_0029F588(this, *sub_00173464(&error, result));
    }

    // Forgets the last answer and counts one more try. The method is a guess.
    void BeginTry() {
        unk_108 = 0;
        unk_10C.clear();
        unk_118 = false;
        sub_00179A00(&unk_11C, data_00597924);
        ++unk_104;
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x4];
    u8 unk_78;
    u8 pad_79[0xF];
    u32 unk_88;
    u32 unk_8C;
    u8 pad_90[0x4];
    u32 unk_94;
    u8 pad_98[0x8];
    u32 unk_A0;
    u8 pad_A4[0x40];
    u32 unk_E4;
    u8 pad_E8[0x10];
    nn::nex::Unk_Time unk_F8;
    u32 unk_100;
    u32 unk_104;
    u32 unk_108;
    Unk_Bytes unk_10C;
    bool unk_118;
    u8 pad_119[0x3];
    u32 unk_11C;
    u8 pad_120[0x4];
    u32 unk_124;
    u8 pad_128[0x14];
    u32 unk_13C;
    u8 pad_140[0x14];
    nn::nex::DataStorePostHttpEventListener* unk_154;
    u32 unk_158;
    u8 pad_15C[0x8];
    u32 unk_164;
    u8 pad_168[0x8];
    u32 unk_170;
};

//! 0x0023A344 _ZN7Unk_Job12sub_0023A344Ev set=fpreg
void Unk_Job::sub_0023A344() {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return;
    }
    BeginTry();
    sub_0017100C(&unk_A0);
    unk_F8 = Unk_Span(unk_13C);
    sub_00239A74(this);
    if (unk_154 != 0) {
        delete unk_154;
        unk_154 = 0;
    }
    unk_154 = new nn::nex::DataStorePostHttpEventListener(unk_6C, &unk_158, &unk_164, &unk_170, unk_124,
                                                          0x4000, unk_88 + unk_94, unk_8C, 0);
    Unk_Error result = sub_002038F0(&unk_100, &unk_A0, &unk_70, unk_78, &unk_68, 0x4000);
    if (sub_00152500(&result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_6C, unk_E4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_A0, new Step(data_005975B0.unk_4[16], ""));
    } else {
        Fail(0x8001000D);
    }
}

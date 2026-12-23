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
extern "C" void sub_0027BC00(void*, const Unk_Error*);
extern "C" Unk_Error sub_002038F0(void*, void*, void*, u8, void*, u32);
extern "C" void sub_00179A00(void*, const wchar_t*);
extern const wchar_t data_00597924[];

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
    void sub_0027C274();

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_0027BC00(this, sub_00173464(&error, result));
    }

    // Forgets the last answer and counts one more try. The method is a guess.
    void BeginTry() {
        unk_E8 = 0;
        unk_EC.clear();
        unk_F8 = false;
        sub_00179A00(&unk_FC, data_00597924);
        ++unk_E4;
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x4];
    u8 unk_78;
    u8 pad_79[0x7];
    u32 unk_80;
    u8 pad_84[0x40];
    u32 unk_C4;
    u8 pad_C8[0x18];
    u32 unk_E0;
    u32 unk_E4;
    u32 unk_E8;
    Unk_Bytes unk_EC;
    bool unk_F8;
    u8 pad_F9[0x3];
    u32 unk_FC;
    u8 pad_100[0x4];
    u32 unk_104;
};

//! 0x0027C274 _ZN7Unk_Job12sub_0027C274Ev
void Unk_Job::sub_0027C274() {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return;
    }
    BeginTry();
    sub_0017100C(&unk_80);
    Unk_Error result = sub_002038F0(&unk_E0, &unk_80, &unk_70, unk_78, &unk_68, unk_104);
    if (sub_00152500(&result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_6C, unk_C4);
        sub_0029F604(this);
        sub_00240B78(this, &unk_80, new Step(data_005975B0.unk_4[6], ""));
    } else {
        Fail(0x8001000D);
    }
}

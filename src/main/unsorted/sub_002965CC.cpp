#include "types.h"

// Fills in a NEX job of the data store, and gives it its first step. StepSequenceJob, Step and
// DataStoreFileServerClient are the game's names; every other name, the arguments and the fields are
// guesses.
// data_005975B0 is one source file's list of step methods, read here by index, with its texts after
// it. sub_0017F378 compares two texts.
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

class DataStoreFileServerClient : public RootObject {
public:
    virtual ~DataStoreFileServerClient();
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

struct Unk_Table_005975B0 {
    u32 unk_0;
    Unk_Method unk_4[56];
    wchar_t unk_1C4[12];
};
extern "C" const Unk_Table_005975B0 data_005975B0;

class Unk_Call {
public:
    u8 pad_0[0x74];
    u32 unk_74;
};
extern "C" Unk_Call* sub_00171FCC(u32, u32);

class Unk_Instance {
public:
    u32* GetLock() { return &unk_58; }

    u8 pad_0[0x58];
    u32 unk_58;
};

class Unk_Core {
public:
    u8 pad_0[0xC];
    Unk_Instance* unk_C;
    u32 unk_10;
};
extern "C" Unk_Core* sub_0017F058();

inline Unk_Instance* GetInstance() {
    Unk_Core* core = sub_0017F058();
    if (core != 0) {
        return core->unk_C;
    }
    return 0;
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
extern "C" Unk_Error sub_00147190(const bool& success);

extern "C" void sub_0026CE00(void*, u32);

extern "C" void sub_0017F424(void*, const void*);
extern "C" bool sub_0017F378(const wchar_t*, const wchar_t*);

class Unk_String {
public:
    Unk_String& operator=(const Unk_String& other) {
        sub_0017F424(this, &other);
        return *this;
    }

    u32 unk_0;
    const wchar_t* unk_4;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    Unk_Error sub_002965CC(u32 arg1, u32 arg2, u32 arg3, u32 arg4, const Unk_String& url, u32 arg6,
                           u64 arg7, u32 arg9, u32 arg10, u32 arg11, u32 arg12, bool* arg13, bool arg14);

    u8 pad_5C[0x10];
    u32 unk_6C;
    u32 unk_70;
    nn::nex::DataStoreFileServerClient* unk_74;
    u32 unk_78;
    Unk_String unk_7C;
    u32 unk_84;
    u32 unk_88;
    u8 pad_8C[0x4];
    u32 unk_90;
    u8 pad_94[0x74];
    u32 unk_108;
    u8 pad_10C[0x4];
    u64 unk_110;
    u32 unk_118;
    u32 unk_11C;
    u32 unk_120;
    u8 pad_124[0x39];
    bool unk_15D;
    u8 pad_15E[0x2];
    bool* unk_160;
};

//! 0x002965CC _ZN7Unk_Job12sub_002965CCEjjjjRK10Unk_StringjyjjjjPbb set=fpreg
Unk_Error Unk_Job::sub_002965CC(u32 arg1, u32 arg2, u32 arg3, u32 arg4, const Unk_String& url, u32 arg6,
                                u64 arg7, u32 arg9, u32 arg10, u32 arg11, u32 arg12, bool* arg13,
                                bool arg14) {
    Unk_main_vtable_005DAC48 lock(GetInstance()->GetLock());
    unk_6C = arg1;
    unk_70 = arg2;
    unk_74 = new nn::nex::DataStoreFileServerClient;
    unk_78 = arg6;
    unk_84 = arg3;
    unk_88 = arg4;
    unk_7C = url;
    unk_108 = arg9;
    unk_118 = arg11;
    unk_11C = arg10;
    unk_120 = arg12;
    unk_110 = arg7;
    unk_15D = arg14;
    unk_160 = arg13;
    *unk_160 = false;
    sub_0026CE00(&unk_90, sub_00171FCC(sub_0017F058()->unk_10, unk_6C)->unk_74);
    if (unk_15D || sub_0017F378(unk_7C.unk_4, L"") ||
        sub_0017F378(unk_7C.unk_4, data_005975B0.unk_1C4) || unk_11C == 0) {
        sub_00178FC0(Step(data_005975B0.unk_4[1], ""));
    } else {
        sub_00178FC0(Step(data_005975B0.unk_4[2], ""));
    }
    return sub_00147190(true);
}

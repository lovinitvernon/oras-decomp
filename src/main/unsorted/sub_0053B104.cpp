#include "types.h"

// Fills in a NEX job of the data store, and gives it its first step. StepSequenceJob, Step and
// DataStoreFileServerClient are the game's names; every other name, the arguments and the fields are
// guesses.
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
    Unk_Method unk_4[96];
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
extern "C" void sub_0056F5C8(void*, const void*);
extern "C" void sub_00574E3C(void*, const void*);

class Unk_String {
public:
    Unk_String& operator=(const Unk_String& other) {
        sub_0017F424(this, &other);
        return *this;
    }

    u32 unk_0[2];
};

class Unk_List1 {
public:
    Unk_List1& operator=(const Unk_List1& other) {
        sub_0056F5C8(this, &other);
        return *this;
    }

    u32 unk_0[3];
};

class Unk_List2 {
public:
    Unk_List2& operator=(const Unk_List2& other) {
        sub_00574E3C(this, &other);
        return *this;
    }

    u32 unk_0[3];
};

class Unk_Info {
public:
    virtual void vf0();

    Unk_String unk_4;
    Unk_List1 unk_C;
    u32 unk_18;
    Unk_List2 unk_1C;
};

class Unk_Stamp {
public:
    Unk_Stamp& operator=(const Unk_Stamp& other) {
        unk_0 = other.unk_0;
        return *this;
    }

    u64 unk_0;
};

class Unk_Param {
public:
    virtual void vf0();

    Unk_Stamp unk_8;
    Unk_Info unk_10;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    Unk_Error sub_0053B104(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4, u32 arg5,
                           u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);

    u8 pad_5C[0x10];
    u32 unk_6C;
    u32 unk_70;
    nn::nex::DataStoreFileServerClient* unk_74;
    u8 pad_78[0x4];
    bool unk_7C;
    u8 pad_7D[0x3];
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u32 unk_94;
    u32 unk_98;
    u8 pad_9C[0x74];
    Unk_Param unk_110;
    u32 unk_148;
    u32 unk_14C;
    u32 unk_150;
};

//! 0x0053B104 _ZN7Unk_Job12sub_0053B104EjjRK9Unk_Paramjbjjjjjjjj set=fpreg
Unk_Error Unk_Job::sub_0053B104(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4,
                                u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11,
                                u32 arg12) {
    Unk_main_vtable_005DAC48 lock(GetInstance()->GetLock());
    unk_6C = arg1;
    unk_70 = arg2;
    unk_74 = new nn::nex::DataStoreFileServerClient;
    unk_90 = arg8;
    unk_110 = param;
    unk_84 = arg3;
    unk_7C = arg4;
    unk_80 = arg5;
    unk_94 = arg9;
    unk_88 = arg6;
    unk_8C = arg7;
    unk_148 = arg10;
    unk_14C = arg11;
    unk_150 = arg12;
    sub_0026CE00(&unk_98, sub_00171FCC(sub_0017F058()->unk_10, unk_6C)->unk_74);
    sub_00178FC0(Step(data_005975B0.unk_4[19], ""));
    return sub_00147190(true);
}

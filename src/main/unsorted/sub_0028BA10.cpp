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

extern "C" void* sub_00184910(u32);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_0026CE00(void*, u32);

class Unk_Param {
public:
    virtual void vf0();

    u64 unk_8;
    u32 unk_10;
    u64 unk_18;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    Unk_Error sub_0028BA10(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4, u32 arg5,
                           u32 arg6, u32 arg7, u32 arg8, u32 arg9, const u8* data, bool copy);

    u8 pad_5C[0xC];
    u32 unk_68;
    u32 unk_6C;
    nn::nex::DataStoreFileServerClient* unk_70;
    bool unk_74;
    u8 pad_75[0x3];
    u32 unk_78;
    u32 unk_7C;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x74];
    Unk_Param unk_108;
    u8 pad_128[0x34];
    u8* unk_15C;
    const u8* unk_160;
};

//! 0x0028BA10 _ZN7Unk_Job12sub_0028BA10EjjRK9Unk_ParamjbjjjjjPKhb set=fpreg
Unk_Error Unk_Job::sub_0028BA10(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4,
                                u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, const u8* data,
                                bool copy) {
    Unk_main_vtable_005DAC48 lock(GetInstance()->GetLock());
    unk_68 = arg1;
    unk_6C = arg2;
    unk_70 = new nn::nex::DataStoreFileServerClient;
    unk_88 = arg8;
    unk_108 = param;
    unk_7C = arg3;
    unk_74 = arg4;
    unk_78 = arg5;
    unk_8C = arg9;
    unk_80 = arg6;
    unk_84 = arg7;
    if (data != 0) {
        if (!copy) {
            unk_160 = data;
        } else {
            unk_15C = static_cast<u8*>(sub_00184910(param.unk_10));
            sub_00300CDC(unk_15C, data, param.unk_10);
        }
    }
    sub_0026CE00(&unk_90, sub_00171FCC(sub_0017F058()->unk_10, unk_68)->unk_74);
    sub_00178FC0(Step(data_005975B0.unk_4[9], ""));
    return sub_00147190(true);
}

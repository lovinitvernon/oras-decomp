#include "types.h"

// Fills in a NEX job that posts an object to the data store, and gives it its first step. StepSequenceJob,
// Step and DataStoreFileServerClient are the game's names; every other name, the arguments and the
// fields are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.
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
extern "C" Unk_Error sub_00147190(const bool& success);

extern "C" void sub_0017F424(void*, const void*);
extern "C" void sub_00179C10(void*, const void*);
extern "C" void sub_00575280(void*, const void*);
extern "C" void sub_005729B4(void*, const void*);
extern "C" void sub_005722EC(void*, const void*);

class Unk_A {
public:
    Unk_A& operator=(const Unk_A& other) {
        sub_0017F424(this, &other);
        return *this;
    }

    u32 unk_0[2];
};

class Unk_B {
public:
    Unk_B& operator=(const Unk_B& other) {
        sub_00179C10(this, &other);
        return *this;
    }

    u32 unk_0[8];
};

class Unk_C {
public:
    Unk_C& operator=(const Unk_C& other) {
        sub_00575280(this, &other);
        return *this;
    }

    u32 unk_0[3];
};

class Unk_D {
public:
    Unk_D& operator=(const Unk_D& other) {
        sub_005729B4(this, &other);
        return *this;
    }

    u32 unk_0[3];
};

class Unk_E {
public:
    Unk_E& operator=(const Unk_E& other) {
        sub_005722EC(this, &other);
        return *this;
    }

    u32 unk_0[3];
};

// sub_00575280 copies the last part; the table pointer of the object is not copied.
class Unk_F {
public:
    virtual void vf0();

    u8 unk_4;
    Unk_C unk_8;
};

extern "C" void* sub_00184910(u32);
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" void sub_0026CE00(void*, u32);

class Unk_G {
public:
    virtual void vf0();

    u16 unk_4;
    u8 unk_6;
};

class Unk_Param {
public:
    virtual void vf0();

    u32 unk_4;
    Unk_A unk_8;
    u16 unk_10;
    Unk_B unk_14;
    Unk_F unk_34;
    Unk_F unk_48;
    u32 unk_5C;
    u16 unk_60;
    u32 unk_64;
    Unk_D unk_68;
    Unk_E unk_74;
    Unk_G unk_80;
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    Unk_Error sub_00538C48(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4, u32 arg5, u32 arg6,
                           u32 arg7, u32 arg8, u32 arg9, u32 arg10, const void* data, bool copy);

    u8 pad_5C[0xC];
    u32 unk_68;
    u32 unk_6C;
    nn::nex::DataStoreFileServerClient* unk_70;
    bool unk_74;
    u32 unk_78;
    u32 unk_7C;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x74];
    Unk_Param unk_108;
    u32 unk_190;
    u8 pad_194[0x44];
    void* unk_1D8;
    const void* unk_1DC;
};

//! 0x00538C48 _ZN7Unk_Job12sub_00538C48EjjRK9Unk_ParamjbjjjjjjPKvb set=fpreg
Unk_Error Unk_Job::sub_00538C48(u32 arg1, u32 arg2, const Unk_Param& param, u32 arg3, bool arg4, u32 arg5, u32 arg6,
                                u32 arg7, u32 arg8, u32 arg9, u32 arg10, const void* data, bool copy) {
    Unk_main_vtable_005DAC48 lock(GetInstance() + 0x58);
    unk_68 = arg1;
    unk_6C = arg2;
    unk_70 = new nn::nex::DataStoreFileServerClient;
    unk_88 = arg9;
    unk_108 = param;
    unk_7C = arg3;
    unk_74 = arg4;
    unk_78 = arg5;
    unk_80 = arg6;
    unk_84 = arg7;
    unk_8C = arg10;
    unk_190 = arg8;
    if (data != 0) {
        if (copy) {
            unk_1D8 = sub_00184910(param.unk_4);
            sub_00300CDC(unk_1D8, data, param.unk_4);
        } else {
            unk_1DC = data;
        }
    }
    sub_0026CE00(&unk_90, sub_00171FCC(sub_0017F058()->unk_10, unk_68)->unk_74);
    sub_00178FC0(Step(data_005975B0.unk_4[33], ""));
    return sub_00147190(true);
}

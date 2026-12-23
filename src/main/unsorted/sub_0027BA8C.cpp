#include "types.h"

// Fills in a NEX job of the data store, reads its root certificate and gives it its first step.
// StepSequenceJob, Step and RootCaReader are the game's names; every other name, the arguments and the
// fields are guesses. sub_00173464 makes an error from a code.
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

extern "C" void sub_0017F424(void*, const void*);

namespace nn {
namespace nex {

class RootCaReader : public RootObject {
public:
    RootCaReader() : unk_4(true) {}
    virtual ~RootCaReader();

    bool unk_4;
};

}
}

extern "C" bool sub_0021427C(nn::nex::RootCaReader*, void*, const void*, u32);
extern "C" Unk_Error sub_00173464(const u32& code);
extern const u8 data_005F67C8[];

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    Unk_Error sub_0027BA8C(u32 arg1, const void* arg2, bool arg3, u32 arg4, u32 arg5);

    u8 pad_5C[0x10];
    u32 unk_6C;
    u32 unk_70;
    u8 pad_74[0x4];
    bool unk_78;
    u8 pad_79[0x3];
    u32 unk_7C;
    u8 pad_80[0x84];
    u32 unk_104;
    u32 unk_108;
};

//! 0x0027BA8C _ZN7Unk_Job12sub_0027BA8CEjPKvbjj set=fpreg
Unk_Error Unk_Job::sub_0027BA8C(u32 arg1, const void* arg2, bool arg3, u32 arg4, u32 arg5) {
    Unk_main_vtable_005DAC48 lock(GetInstance()->GetLock());
    unk_6C = arg1;
    sub_0017F424(&unk_70, arg2);
    unk_78 = arg3;
    unk_7C = arg4;
    unk_104 = arg5;
    nn::nex::RootCaReader* reader = new nn::nex::RootCaReader;
    bool read = sub_0021427C(reader, &unk_108, data_005F67C8, 4);
    delete reader;
    if (!read) {
        return sub_00173464(0x80690009);
    }
    sub_00178FC0(Step(data_005975B0.unk_4[5], ""));
    return sub_00147190(true);
}

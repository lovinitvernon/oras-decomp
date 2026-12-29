// file: src/main/unsorted/sub_0024B710__0x0024B710.cpp
#include "nn/nex/ProtocolCalls.h"

// A step of a NEX job. StepSequenceJob and Step are the game's names; every other name and the
// fields are guesses. sub_00178FC0 gives the job its next step.
// data_005AB868 is one source file's list of step methods, read here by index.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);

class RootObject {
public:
    void* operator new(unsigned int size) throw() {
        return sub_0018490C(size);
    }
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
struct Unk_Error {
    u32 unk_0[3];
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_0029F5F8(void*);
class Unk_Call;
extern "C" Unk_Call* sub_00171FCC(u32, u32);

class Unk_Holder {
public:
    Unk_Call* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

inline Unk_Holder* GetHolder() { return static_cast<Unk_Holder*>(sub_0017F058()); }

extern "C" void sub_00178584(Unk_Call*, u32, Unk_Error, u32);

// Ends a call with a result and an error. The method is a guess: sub_00170DAC and sub_00205C84 are the game's
// own of this kind, each with a fixed result, and give sub_00178584 the same last argument.
class Unk_Call {
public:
    void Complete(u32 result, Unk_Error error) { sub_00178584(this, result, error, 1); }
};

extern "C" void sub_0024C668(void*);
extern "C" void sub_0017100C(void*);
extern "C" void sub_0018627C(void*);
namespace nn {
namespace nex {
struct Unk_String {
    ~Unk_String() { sub_0018627C(this); }

    u32 unk_0[2];
};
inline void Put(Message& message, const Unk_String& value) { sub_0021936C(message, value); }
}
}
typedef nn::nex::Unk_String Unk_String;
extern "C" Unk_String sub_004B0BFC(const void*);
extern "C" Unk_ReplyReader data_00687F24[];
namespace nn { namespace nex { class Reader; } }
extern "C" void sub_0029AE64();

static nn::nex::Unk_Core* GetInstance() {
    nn::nex::Unk_CoreHolder* holder = static_cast<nn::nex::Unk_CoreHolder*>(sub_0017F058());
    if (holder != 0) {
        return holder->m_core;
    }
    return 0;
}

static void* GetMutex(nn::nex::Unk_Core* core) { return &core->m_mutex; }

class Unk_Protocol : public nn::nex::Unk_ProtocolClient {
public:
    bool Call(nn::nex::Unk_CallContext* context, void* a3, const Unk_String& a2) {
        Unk_main_vtable_005DAC48 lock(GetMutex(GetInstance()));
        nn::nex::Message request;
        nn::nex::Message& message = request;
        message.sub_001735A0(m_id, true);
        if (!message.sub_00163EE8(context)) {
            return false;
        }
        message.sub_00163ED0(4);
        sub_0021936C(message, a2);
        if (context) {
            context->sub_0016239C(a3);
        }
        data_00687F24[3] = sub_0029AE64;
        if (unk_34 && sub_0016ACB8(0x10)) {
            lock.sub_0017363C();
        }
        return sub_00161244(context, &request);
    }
};

class Unk_Job : public nn::nex::StepSequenceJob {
public:
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = GetHolder()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }

    u8 pad_5C[0xC];
    u32 unk_68;
    Unk_Protocol* unk_6C;
    Unk_String unk_70;
    u8 pad_78[0x4];
    u32 unk_7C;
    Unk_String unk_80;
    u8 pad_88[0x4];
    u32 unk_8C[2];
    u32 unk_94[2];
    u32 unk_9C[2];
    void* unk_A4;
    void* unk_A8;
    u32 unk_AC;
    u8 pad_B0[0x14];
    void* unk_C4;
    void* unk_C8;
    u8 pad_CC[0x64];
    nn::nex::Unk_CallContext unk_130;
    u8 pad_178[0x24];
    void* unk_19C;
    void* unk_1A0;
    u8 pad_1A4[0x4];
    void* unk_1A8;
};

//! 0x0024B710 sub_0024B710 set=fpreg
extern "C" void sub_0024B710(Unk_Job* me) {
    if (GetHolder()->GetCall(me->unk_68) == 0) {
        sub_0024C668(me);
        return;
    }
    sub_0017100C(&me->unk_130);
    sub_00240B78(me, &me->unk_130, new Step(data_005AB868[16], ""));
    void* result = me->unk_C8;
    me->unk_19C = result;
    if (me->unk_6C->Call(&me->unk_130, result, sub_004B0BFC(&me->unk_AC))) {
        if (me->unk_130.unk_0[0x10] == 1) {
            sub_0029F604(me);
        } else {
            const char* name = "";
            me->sub_00178FC0(Step(data_005AB868[16], name));
        }
        return;
    }
    Unk_Error error;
    u32 code = 0x8001000D;
    me->Finish(3, *sub_00173464(&error, code));
}

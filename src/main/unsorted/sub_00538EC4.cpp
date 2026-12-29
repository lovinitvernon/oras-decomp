// file: src/main/unsorted/_ZN15Unk_Job00538EC412sub_00538EC4Ev__0x00538EC4.cpp
// StepSequenceJob, Step, String and the listener are the game's names; every other name, the arguments
// and the fields are guesses.
#include "types.h"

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

class DataStorePostHttpEventListener : public RootObject {
public:
    DataStorePostHttpEventListener(u32 arg0, void* arg1, void* arg2, void* arg3, u32 arg4, u32 arg5,
                                   u32 arg6, u32 arg7, u32 arg8);
    virtual ~DataStorePostHttpEventListener();

    u8 pad_4[0x48];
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

class Unk_Core;
struct Unk_Error {
    u32 unk_0[3];

    u32 GetCode() const { return unk_0[0]; }
};

// A text, by the address of its destructor and that of its copy constructor.
class t_0018627C {
public:
    ~t_0018627C();

    void* unk_0;
    const wchar_t* unk_4;
};
class t_0018BEE4 : public t_0018627C {
public:
    t_0018BEE4(const t_0018BEE4& other);
};
typedef t_0018BEE4 Unk_String;

extern "C" {
void sub_00240B78(void*, void*, const nn::nex::StepSequenceJob::Step*);
void sub_0029F604(void*);
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
void sub_0017100C(void*);
void sub_00267888(u32, u32, u32);
bool sub_00152500(const Unk_Error*);
bool sub_004B0F84(const Unk_String*, const wchar_t*);
Unk_String sub_001002DC(const wchar_t*, const Unk_String&);
Unk_Error sub_0028ECD4(u32, void*, const Unk_String&, void*, u32, u32);
void sub_0014EA9C(u32, const wchar_t*, u32);
void sub_00538E40(void*, const Unk_Error&);
}

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

// A length of time, by the address of its constructor.
class t_00147120 : public nn::nex::Unk_Time {
public:
    t_00147120(u32 milliseconds);
};
typedef t_00147120 Unk_Span;

struct Unk_Call {
    Unk_Error GetResult() const { return result; }

    u8 pad_0[0x10];
    u8 state;
    u8 pad_11[0x27];
    Unk_Error result;
    u32 id;
    u8 pad_48[0x10];
    nn::nex::Unk_Time timeout;
};

template <typename T> static inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
//! 0x00538EC4 _ZN15Unk_Job00538EC412sub_00538EC4Ev set=fpreg
class Unk_Job00538EC4 : public nn::nex::StepSequenceJob {
public:
    void sub_00538EC4();

    u8 pad_5C[0xC];
    u32 unk_68;
    u8 pad_6C[4];
    u32 client;
    bool secure;
    u8 pad_75[3];
    u32 unk_78;
    u32 unk_7C;
    u32 rate;
    s32 least;
    u32 unk_88;
    u32 unk_8C;
    Unk_Call call;
    u8 pad_F0[0x1c];
    u32 size;
    u8 pad_x[0x98];
    struct {
        Unk_String url;
        u8 fields[0xC];
        u8 headers[0xC];
        u8 cert[0x10];
        u32 first;
        u32 second;
    } info;
    u8 pad_y[0xC];
    nn::nex::DataStorePostHttpEventListener* listener;
};
static u32 GetTimeout(u32 size, u32 rate, s32 least) {
    if (rate == 0) {
        return 0x7FFFFFFF;
    }
    return Max<s32>(size / rate * 1000, least);
}
static Unk_Error Send(void* listener, u32 kind, u32 retries, u32 client, Unk_Call& call, const Unk_String& url) {
    return sub_0028ECD4(client, &call, url, listener, kind, retries);
}
static void Fail(void* me, u32 code) {
    Unk_Error error;
    u32 result = code;
    sub_00538E40(me, *sub_00173464(&error, result));
}
void Unk_Job00538EC4::sub_00538EC4() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        Fail(this, 0x80010004);
        return;
    }
    if (call.state != 2) {
        sub_0014EA9C(6, L"Failed:PreparePostObject 0x%x", call.GetResult().GetCode());
        sub_00538E40(this, call.GetResult());
        return;
    }
    sub_0017100C(&call);
    listener = new nn::nex::DataStorePostHttpEventListener(unk_68, info.fields, info.headers, info.cert, unk_7C, unk_78,
                                                           info.first != 0 ? info.first : info.second, size, unk_88);
    Unk_String url = (sub_004B0F84(&info.url, L"http://") && sub_004B0F84(&info.url, L"https://"))
                         ? sub_001002DC(secure ? L"https://" : L"http://", info.url) : Unk_String(info.url);
    Unk_Span timeout(GetTimeout(size, rate, least));
    call.timeout = timeout;
    Unk_Error result = Send(listener, 2, unk_8C, client, call, url);
    if (sub_00152500(&result)) {
        sub_00267888(sub_0017F058()->unk_10, unk_68, call.id);
        sub_0029F604(this);
        sub_00240B78(this, &call, new Step(data_005975B0.unk_4[35], ""));
        return;
    }
    Fail(this, 0x8001000D);
}

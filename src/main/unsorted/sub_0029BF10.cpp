// file: src/main/unsorted/sub_0029BF10__0x0029BF10.cpp
#include "types.h"
// Steps of a NEX job that joins two stations through NAT traversal. StepSequenceJob, Step, String, StringStream and
// StationURL are the game's names; every other name and the fields are guesses.
typedef unsigned long long u64;

namespace nn {
namespace nex {

extern "C" void* sub_0018490C(u32);
class RootObject {
public:
    void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
};
struct Unk_Time { u64 unk_0; };

extern "C" void sub_0017F424(void* to, const void* from);
class String {
public:
    String();
    String(const char* source);
    String(const String& other);
    ~String();
    String& operator=(const String& other) {
        sub_0017F424(this, &other);
        return *this;
    }
    u32 unk_0;
    const wchar_t* m_text;
};
class StationURL {
public:
    ~StationURL();
    void sub_00204CC0(u32 id);
    u32 sub_004AACE8() const;
    u32 sub_004AADC4() const;
    void sub_00205478(u32 type);
    u32 sub_004AABD0() const;
    void sub_00204B38(u32 id);
    u32 unk_0[0x1A];
};
class StringStream {
public:
    ~StringStream();
    u32 unk_0;
    const wchar_t* m_text;
    u8 pad_8[0x210];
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
};

}
}
using nn::nex::String;
using nn::nex::StringStream;
using nn::nex::StationURL;
typedef nn::nex::StepSequenceJob::Step Step;
typedef nn::nex::StepSequenceJob::Unk_Method Unk_Method;
struct Unk_Methods { Unk_Method at[64]; };
extern "C" const Unk_Methods data_005AB868;

struct Unk_Error { u32 unk_0[3]; };
class t_00173464 : public Unk_Error { public: t_00173464(const u32& code); };
extern "C" void sub_0029B404(void* job, Unk_Error error);
extern "C" void sub_00240B78(void* job, void* call, const Step* next);
extern "C" void sub_0029F604(void* job);
extern "C" void sub_0017100C(void* call);
extern "C" u32 sub_002A0C20(const nn::nex::Unk_Time* time);

// text through a plain function: these all give the stream back

struct Unk_Counted { u32 unk_0; s32 count; };
struct Unk_Reply { u8 pad_0[0x18]; void* first; void* second; u32 ready; };
struct Unk_Call;
class Unk_Queue {
public:
    bool sub_00253C8C(Unk_Call* call, const StationURL* url, void** answer, u32 time, Unk_Counted** shared);
};
struct Unk_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(struct Unk_Request* request);
    u8 pad_4[0xC];
    Unk_Reply* reply;
    u32 unk_14;
    Unk_Queue* unk_18;
    Unk_Queue* Queue() const { return unk_18; }
};
struct Unk_Request {
    u8 pad_0[0x10];
    u32 kind;
    String peer;
    String self;
    Unk_Target* target;
    void SetSelf(const String& name) { self = name; }
};
struct Unk_Station {
    u8 pad_0[0x18];
    u32 unk_18;
    u32 unk_1C;
    nn::nex::Unk_Time unk_20;
    void SetTime(nn::nex::Unk_Time time) { unk_20 = time; }
};
struct Unk_Client {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 pad_4[0x74];
    Unk_Request* request;
    u8 pad_7C[0x30];
    bool listed;
    u8 pad_AD[3];
    StationURL url;
};
extern "C" Unk_Station* sub_004AC914(Unk_Client* client);
struct Unk_Call { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; u32 id; u8 pad_48[0x10]; };
struct Unk_Pair { u32 first; u32 second; };
struct Unk_Held { virtual void vf0(); virtual void vf1(); };
struct Unk_Holder {
    Unk_Held* m_held;
    Unk_Held* Release() { Unk_Held* held = m_held; m_held = 0; return held; }
    void Reset(Unk_Held* held) { if (m_held != 0) { m_held->vf1(); } m_held = held; }
};
struct Unk_Global { u32 unk_0; Unk_Holder holder; };
extern "C" Unk_Global data_00619C0C;
class Unk_Job : public nn::nex::StepSequenceJob {
public:
    u8 pad_0[0x70];
    String m_address;     // 0x70
    u16 m_port;           // 0x78
    u8 pad_7A[6];
    Unk_Call m_call;      // 0x80
    u8 pad_D8[0xB8];
    Unk_Client* m_client; // 0x190
    u8 pad_194[0x6C];
    StationURL m_other;   // 0x200
    u8 pad_268[0x94];
    Unk_Holder m_held;    // 0x2FC
    Unk_Counted* m_shared; // 0x300
    void* m_answer;       // 0x304
    void* m_answer2;      // 0x308
    u32 unk_30C;
    nn::nex::Unk_Time m_limit; // 0x310
};
class t_002178E4 : public StringStream { public: t_002178E4(); };
class t_001784F0 : public StationURL { public: t_001784F0(); };
static Unk_Target* GetTarget(Unk_Request* request) { return request != 0 ? request->target : 0; }
static s32 Add(s32 by, s32* count) {
    s32 old;
    s32 now;
    s32 more = by;
    do {
        old = __ldrex(count);
        now = old + more;
    } while (__strex(now, count) != 0);
    return now;
}

//! 0x0029BF10 sub_0029BF10 set=fpreg
static void Fail(Unk_Job* me) { sub_0029B404(me, t_00173464(0x8001000D)); }
extern "C" bool sub_004AAE1C(const StationURL* self, const StationURL* other);
extern "C" void sub_00205894(StationURL* to, const StationURL* from);
extern "C" void sub_0020587C(StationURL* to, const String* from);
extern "C" void sub_0018BEA0(String* text, const wchar_t* format, ...);
extern "C" const wchar_t data_005AC3E8[];
class t_002054D8 : public StationURL { public: t_002054D8(const wchar_t* text); };
static void Take(Unk_Holder* to, Unk_Holder* from) { to->Reset(from->Release()); }
extern "C" void sub_0029BF10(Unk_Job* me) {
    Unk_Station* station = sub_004AC914(me->m_client);
    if (station->unk_1C == 2) {
        me->m_client->request->kind = 1;
        me->sub_00178FC0(Step(data_005AB868.at[53], ""));
        return;
    }
    String text;
    t_001784F0 url;
    if (sub_004AAE1C(&me->m_other, &t_002054D8(L""))) {
        sub_00205894(&url, &me->m_other);
    } else {
        sub_0018BEA0(&text, data_005AC3E8, me->m_address.m_text, me->m_port + 1, 10, 1, 2, 2);
        sub_0020587C(&url, &text);
    }
    Take(&data_00619C0C.holder, &me->m_held);
    sub_0017100C(&me->m_call);
    nn::nex::Unk_Time limit = me->m_limit;
    u32 time = sub_002A0C20(&limit);
    if (!GetTarget(me->m_client->request)->Queue()->sub_00253C8C(&me->m_call, &url, &me->m_answer2, time, &me->m_shared)) {
        Fail(me);
    } else {
        Add(1, &me->m_shared->count);
        sub_0029F604(me);
        sub_00240B78(me, &me->m_call, new Step(data_005AB868.at[54], ""));
    }
}

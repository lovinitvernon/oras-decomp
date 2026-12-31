// file: src/main/unsorted/sub_0029BE10.cpp
// file: build/work/sub_0029BE10.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0029BE10 sub_0029BE10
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
struct Unk_Shared {
    virtual void vf0();
    virtual void vf1();
    bool End() {
        if (ended) {
            return false;
        }
        ended = true;
        return true;
    }
    void Release() {
        s32 left = Add(-1, &count);
        if (left == 0 && End()) {
            vf1();
        }
    }
    s32 count;
    bool ended;
};
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Job;
typedef void (Unk_Job::*Unk_Method)();
class t_005D66C8 {
public:
    t_005D66C8(Unk_Method method, const char* name) {
        m_name = name;
        m_method = method;
    }
    virtual ~t_005D66C8() {}
    Unk_Method m_method;
    const char* m_name;
};
struct Unk_Request { u8 pad_0[0x2c]; void* answer; };
struct Unk_Client { u8 pad_0[0x78]; Unk_Request* request; };
struct Unk_Job {
    u8 pad_0[0x90]; u8 state; u8 pad_99[0x27]; Unk_Error error; u8 pad_CC[0xcc]; Unk_Client* client; u8 pad_19C[0x16c]; Unk_Shared* shared; u8 pad_ans[0x4]; void* answer;
};
struct Unk_Methods { Unk_Method at[64]; };
extern "C" const Unk_Methods data_005AB868;
static Unk_Method Method(const Unk_Methods* methods, u32 at) { return methods->at[at]; }
extern "C" void sub_002AE29C(void* answer);
extern "C" void sub_0029B404(Unk_Job* me, Unk_Error error);
extern "C" void* sub_004AC960(Unk_Client* client);
extern "C" void sub_0016114C(void* queue, Unk_Request* request);
extern "C" void sub_00178FC0(Unk_Job* me, const t_005D66C8& step);
static Unk_Request* Request(Unk_Client* client) { return client->request; }
static void Ask(Unk_Job* me) {
    Request(me->client)->answer = me->answer;
    sub_0016114C(sub_004AC960(me->client), me->client->request);
    sub_00178FC0(me, t_005D66C8(Method(&data_005AB868, 55), ""));
}
extern "C" void sub_0029BE10(Unk_Job* me) {
    if (me->shared != 0) {
        me->shared->Release();
        me->shared = 0;
    }
    if (me->state == 2) {
        Ask(me);
        return;
    }
    if (me->answer != 0) {
        sub_002AE29C(me->answer);
        me->answer = 0;
    }
    sub_0029B404(me, me->error);
}

// file: src/main/unsorted/sub_0029BAE0.cpp
// file: src/main/unsorted/sub_0029BAE0__0x0029BAE0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0029BAE0 sub_0029BAE0
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Job;
typedef void (Unk_Job::*Unk_Method)();
class t_005D66C8 {
public:
    t_005D66C8(Unk_Method method, const char* name) { m_name = name; m_method = method; }
    virtual ~t_005D66C8() {}
    Unk_Method m_method;
    const char* m_name;
};
struct Unk_Request;
struct Unk_Reply { u8 pad_0[0x18]; void* first; void* second; Unk_Request* request; };
struct Unk_Link { u8 pad_0[0x10]; Unk_Reply* reply; };
struct Unk_Request { u8 pad_0[0xC]; void* target; u8 pad_10[0x14]; Unk_Link* link; Unk_Reply* Reply() { return link != 0 ? link->reply : 0; } };
struct Unk_Client { u8 pad_0[0x78]; Unk_Request* request; };
struct Unk_Station { u8 pad_0[0x1C]; void* target; };
struct Unk_Job { u8 pad_0[0xF0]; u8 state; u8 pad_F9[0x67]; Unk_Error error; u8 pad_16C[0x2C]; Unk_Client* client; u8 pad_19C[0x184]; bool ended; };
extern "C" const Unk_Method data_005ABA08;
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" bool sub_0017660C(const Unk_Error* error, const bool& good);
extern "C" void sub_0029B404(Unk_Job* me, Unk_Error error);
extern "C" Unk_Station* sub_004AC914(Unk_Client* client);
extern "C" void sub_00171334(void* queue, Unk_Request* request);
extern "C" void sub_00178FC0(Unk_Job* me, const t_005D66C8& step);
static bool operator==(const Unk_Error& error, const bool& good) {
    return sub_0017660C(&error, good);
}
extern "C" void sub_0029BAE0(Unk_Job* me) {
    if (me->ended) {
        Unk_Error error;
        u32 code = 0x80010004;
        sub_0029B404(me, *sub_00173464(&error, code));
        return;
    }
    if (me->state == 2) {
        if (me->error == true) {
        me->client->request->target = sub_004AC914(me->client)->target;
        Unk_Request* request = me->client->request;
        Unk_Reply* reply = request != 0 ? request->Reply() : 0;
        reply->request = request;
        sub_00171334(reply->first, request);
        sub_00171334(reply->second, reply->request);
        t_005D66C8 step(data_005ABA08, "");
        sub_00178FC0(me, step);
            return;
        }
    }
    sub_0029B404(me, me->error);
}

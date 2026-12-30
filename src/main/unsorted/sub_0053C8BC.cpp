// file: src/main/unsorted/sub_0053C8BC.cpp
// file: src/main/unsorted/sub_0053C8BC__0x0053E328.cpp
#include "types.h"
typedef unsigned long long u64;
//! 0x0053C8BC sub_0053C8BC
// A step of a NEX job that asks for one entry after the other. Type and field names are guesses.
struct Unk_Error {
    u32 unk_0[3];
};
struct t_00173464 : Unk_Error {
    t_00173464(const u32& code);
};
struct Unk_Core {
    u8 pad_0[0x10];
    u32 calls;
};
struct Unk_Entry {
    u32 unk_0[2];
    u64 key;
    u32 unk_10[2];
};
struct Unk_Request;
struct Unk_Text {
    u32 unk_0;
};
class t_0014EA9C {  // an empty destructor
public:
    ~t_0014EA9C();
};
class t_0017119C {
public:
    t_0017119C();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual u32 v6(Unk_Request* const& request, const u32& name, u32 count);
    u32 Count(Unk_Request* request, u32 name) { return v6(request, name, 1); }
    u32 unk_4[2];
};
struct Unk_Counter : t_0014EA9C {
    t_0017119C counter;
};
struct Unk_Request {
    u8 pad_0[0x10];
    u64 key;
    u8 pad_18[0x140];
    u32 unk_158;
    u8 pad_15C[4];
};
struct Unk_Peer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(Unk_Request* request, void* item, u64 key);
};
struct Unk_Job;
typedef void (Unk_Job::*Unk_Method)();
struct Unk_Steps {  // one source file's constants
    u32 name;
    Unk_Method methods[96];
};
class t_005D66C8 {  // a step: the method to call next and its name
public:
    t_005D66C8(Unk_Method method, const char* name) : m_method(method), m_name(name) {}
    virtual ~t_005D66C8() {}
    Unk_Method m_method;
    const char* m_name;
};
extern "C" {
Unk_Core* sub_0017F058();
void* sub_00171FCC(u32 calls, u32 id);
void sub_0053BFE8(Unk_Job* me, const Unk_Error& error);
u32 sub_0013ECD0(const Unk_Error* error);
bool sub_004B1648(const Unk_Error* error, const u32& code);
void sub_00300C70(u32 kind, const char* file, const char* text, u32 at, u32 count);
void sub_00178FC0(Unk_Job* me, const t_005D66C8& step);
extern const char data_0059778C[];
extern const Unk_Steps data_005975B0;
}
template <class T>
struct Unk_List {
    u32 Count() const { return end - begin; }
    T& At(u32 at) const {
        if (at >= Count()) {
            sub_00300C70(9, data_0059778C, data_0059778C, at, Count());
        }
        return begin[at];
    }
    T* begin;
    T* end;
};
struct Unk_Job {
    u8 pad_0[0x68];
    u32 id;
    u8 pad_6C[0x24];
    u8 state;
    u8 pad_91[0x27];
    Unk_Error error;
    u8 pad_C4[0x4C];
    Unk_List<Unk_Entry> entries;
    u8 pad_118[0x168];
    Unk_Request request;
    Unk_List<void*> items;
    u8 pad_3E8[4];
    Unk_Peer* peer;
    u32 item;
    u32 entry;
};
static void* Find(const Unk_Core* core, u32 id) { return sub_00171FCC(core->calls, id); }
static void SetNumber(Unk_Request* request) {
    Unk_Counter counter;
    request->unk_158 = counter.counter.Count(request, data_005975B0.name);
}
static bool IsOther(const Unk_Error* error, const u32& code) { return !sub_004B1648(error, code); }
extern "C" void sub_0053C8BC(Unk_Job* me) {
    if (Find(sub_0017F058(), me->id) == 0) {
        sub_0053BFE8(me, t_00173464(0x80010004));
        return;
    }
    bool skip = false;
    if (me->state == 4) {
        sub_0053BFE8(me, t_00173464(0x80010004));
        return;
    }
    if (me->state != 2) {
        Unk_Error error = me->error;
        if (sub_0013ECD0(&error) != 0x69 || !IsOther(&error, 0x80690001)) {
            sub_0053BFE8(me, error);
            return;
        }
        skip = true;
    }
    me->request.key = me->entries.At(me->entry).key;
    SetNumber(&me->request);
    Unk_Peer* peer = me->peer;
    void* item;
    if (skip) {
        item = 0;
    } else {
        item = me->items.At(me->item);
    }
    peer->v3(&me->request, item, me->request.key);
    if (!skip) {
        me->item++;
    }
    me->entry++;
    sub_00178FC0(me, t_005D66C8(data_005975B0.methods[42], ""));
}

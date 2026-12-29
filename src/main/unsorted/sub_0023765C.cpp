// file: src/main/unsorted/_ZN2nn3nex15BackEndServicesD1Ev__0x0023765C.cpp
#include "types.h"
// Class names are the game's where known; Unk_ names, the fields and what they mean are guesses.
//! 0x0023765C _ZN2nn3nex15BackEndServicesD1Ev set=fpreg
extern "C" {
void sub_0017100C(void* call);
void sub_00205CC0(void* context, s32 time);
void sub_002A608C();
void sub_002A088C();
extern u8 data_0066ABD8[];
void sub_00171A3C(void* call, void* owner);
}
class t_00205E28 {  // nn::nex::CallContext, known by its destructor
public:
    ~t_00205E28();
};
class t_0017874C : public t_00205E28 {  // nn::nex::CallContext, known by its constructor
public:
    t_0017874C();
    u8 pad_0[0x60];
};
extern "C" bool sub_00170D2C(t_0017874C* context);
class t_00205618 {  // nn::nex::StationURL, known by its destructor
public:
    ~t_00205618();
    u8 pad_0[0x10];
};
struct Unk_main_vtable_005DAC48 {  // the lock that is held while a step runs
    explicit Unk_main_vtable_005DAC48(void* mutex);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
    bool m_held;
    void* m_mutex;
};
static s32 Add(s32 by, s32* count) {
    s32 now;
    s32 old;
    s32 more = by;
    do {
        old = __ldrex(count);
        now = old + more;
    } while (__strex(now, count) != 0);
    return now;
}
class Unk_Shared {
public:
    virtual void vf0();
    virtual void Destroy();
    bool End() {
        if (m_ended) {
            return false;
        }
        m_ended = true;
        return true;
    }
    void Release() {
        s32 left = Add(-1, &m_count);
        if (left == 0 && End()) {
            Destroy();
        }
    }
    s32 m_count;
    bool m_ended;
};
class Unk_Part {
public:
    virtual ~Unk_Part();
};
extern "C" Unk_Shared* sub_001789EC();
struct Unk_Owner {
    explicit Unk_Owner(void* owner) : m_owner(owner) {}
    void* m_owner;
};
struct Unk_Callback {  // what to call when the services end
    typedef void (*Function)(void* call, void* argument);
    ~Unk_Callback() { m_set = false; }
    Function m_function;
    void* m_argument;
    bool m_set;
};
extern "C" void sub_00170E9C(t_00205E28* call, void (*function)(void*, void*), const Unk_Owner* owner, u32 count);
namespace nn { namespace nex {
class BackEndServices {
public:
    virtual ~BackEndServices();
    void sub_00171A44();
    void Terminate(::t_0017874C* context);
    ::Unk_Callback m_ended;
    ::t_00205E28 m_call;
    u8 pad_11[0x5F];
    ::t_0017874C* m_context;
    u32 unk_74;
    void* m_connection;
    u8 pad_7C[8];
    ::Unk_Part* unk_84;
    ::Unk_Part* unk_88;
    u8 pad_8C[8];
    ::Unk_Shared* unk_94;
    ::Unk_Shared* unk_98;
    ::Unk_Shared* unk_9C;
    u32 unk_A0;
    ::Unk_Part* unk_A4;
    ::Unk_Part* unk_A8;
    u32 unk_AC;
    ::t_00205618 m_url;
};
static void Listen(const ::Unk_Owner& owner, u32 count, BackEndServices* me) {
    sub_00170E9C(&me->m_call, sub_00171A3C, &owner, count);
}
inline void BackEndServices::Terminate(::t_0017874C* context) {
    if (sub_00170D2C(context)) {
        m_context = context;
        if (m_ended.m_set) {
            sub_0017100C(&m_call);
            Listen(::Unk_Owner(this), 1, this);
            m_ended.m_function(&m_call, &m_ended.m_argument);
        } else {
            sub_00171A44();
        }
    }
}
static void ReleaseRegistry() {
    ::Unk_main_vtable_005DAC48 lock(data_0066ABD8);
    sub_001789EC()->Release();
}
BackEndServices::~BackEndServices() {
    if (m_connection != 0) {
        ::t_0017874C context;
        Terminate(&context);
        sub_00205CC0(&context, -1);
    }
    if (unk_9C != 0) {
        unk_9C->Release();
    }
    if (unk_94 != 0) {
        unk_94->Release();
    }
    if (unk_98 != 0) {
        unk_98->Release();
        unk_98 = 0;
    }
    delete unk_84;
    unk_84 = 0;
    delete unk_88;
    unk_88 = 0;
    m_context = 0;
    if (unk_A4 != 0) {
        delete unk_A4;
        unk_A4 = 0;
    }
    if (unk_A8 != 0) {
        delete unk_A8;
        unk_A8 = 0;
    }
    ReleaseRegistry();
    sub_002A608C();
    sub_002A088C();
}
}}

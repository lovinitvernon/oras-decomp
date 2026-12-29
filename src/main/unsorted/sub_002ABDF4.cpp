// file: src/main/unsorted/sub_002ABDF4__0x002ABDF4.cpp
#include "types.h"
typedef unsigned long long u64;
//! 0x002ABDF4 sub_002ABDF4 set=fpreg
// Station, DORef and DOHandle are the game's names; the other names and the fields are guesses.
struct Unk_Url { u8 pad_0[8]; u8 value[4]; };
struct Unk_Transport;
class Unk_Net {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual Unk_Transport* GetTransport();
};
struct Unk_Core { u8 pad_0[0xA0]; Unk_Net* net; };
struct Unk_Game {
    u8 pad_0[0xC];
    Unk_Core* core;
    u8 pad_10[8];
    void* unk_18;
};
struct DOHandle {
    DOHandle(const DOHandle& other) : value(other.value) {}
    explicit DOHandle(u32 from) : value(from) {}
    bool operator==(const DOHandle& other) const { return value == other.value; }
    u32 GetInstance() const {
        u32 instance = value << 10;
        instance >>= 10;
        return instance;
    }
    u32 value;
};
struct Unk_Session { u8 pad_0[0x20]; DOHandle id; };
struct Unk_Config { u8 pad_0[0xA]; u8 mode; };
template <class T>
struct Unk_ThreadWords {
    T& Get();
    u8 pad_0[8];
    T* values;
    T first;
};
namespace nn { namespace nex {
class Station {
public:
    u8 pad_0[0x58];
    DOHandle id;
    u8 pad_5C[0x3C];
    u16 state;
    u8 pad_9A[0x86];
    Unk_Url* url;
};
class DORef {
public:
    virtual ~DORef();
    void* target;
    u64 id;
};
class t_002A1348 : public DORef {
public:
    t_002A1348(DOHandle id);
};
} }
struct t_0053B0D0 { ~t_0053B0D0(); u8 pad_0[0x10]; DOHandle m_current; u8 pad_14[0x34]; };
struct t_0053B058 : t_0053B0D0 { t_0053B058(); };
extern "C" {
u32 sub_00171F48();
Unk_Session* sub_002A6A20();
nn::nex::Station* sub_004ACA78(t_0053B058* at);
bool sub_004B1534(nn::nex::Station* station);
bool sub_004B14CC(nn::nex::Station* station);
bool sub_004B1460(nn::nex::Station* station, u32 a1);
void sub_00238F30(t_0053B058* at, u32 a1);
bool sub_0056CDC4(const void* ref);
void sub_002ABB50(u32 a0);
void sub_001788F4(const char* file, u32 line, u32 code, u32 a3);
u32 sub_004AABF4(void* url);
Unk_Game* sub_001712AC(void* table, u32 kind, u32 thread);
bool sub_002A39B0(Unk_Transport* transport, u32 url, u32 a2);
void sub_00214CA8(Unk_Transport* transport, u32 url, u32 other, u32 a3);
void sub_00253994(void* a0, u32 url);
extern Unk_ThreadWords<DOHandle> data_006699FC;
extern const Unk_Config data_0060EF28;
extern const char data_00598EE8[];
extern u8 data_0066AB78[];
}
template <class T>
inline T& Unk_ThreadWords<T>::Get() {
    u32 thread = sub_00171F48();
    return thread == 0 ? first : values[thread];
}
namespace nn { namespace nex {
template <class T>
class RefTemplate : public t_002A1348 {
public:
    RefTemplate(DOHandle id) : t_002A1348(id) {}
    T* Get() const {
        if (!sub_0056CDC4(this)) {
            return 0;
        }
        return static_cast<T*>(target);
    }
};
} }
static DOHandle GetOwn() { return data_006699FC.Get(); }
static Unk_Net* GetNet() {
    Unk_Game* game = sub_001712AC(data_0066AB78, 1, sub_00171F48());
    if (game == 0 || game->core == 0) {
        return 0;
    }
    return game->core->net;
}
static DOHandle GetId(nn::nex::Station* station) {
    DOHandle id = station->id;
    if (id.GetInstance() == 0) {
        sub_001788F4(data_00598EE8, 0xD8, 0xA000001D, 0);
        return DOHandle(0);
    }
    return id;
}
static u32 GetUrl(nn::nex::Station* station) { return sub_004AABF4(station->url->value); }
static bool IsKnown(nn::nex::Station* station, u32 a2) {
    if (station->url == 0) {
        return false;
    }
    u32 url = GetUrl(station);
    return sub_002A39B0(GetNet()->GetTransport(), url, a2);
}
static bool IsOpen(const t_0053B058& at) { return at.m_current.value != 0; }
extern "C" void sub_002ABDF4() {
    if (data_0060EF28.mode != 2) {
        return;
    }
    DOHandle id(0);
    {
        t_0053B058 at;
        for (; id.value == 0 && at.m_current.value != 0; sub_00238F30(&at, 0)) {
            DOHandle current = at.m_current;
            if (!(current == sub_002A6A20()->id) && !sub_004B1534(sub_004ACA78(&at))) {
                id = at.m_current;
                break;
            }
        }
    }
    if (id.value == 0) {
        id = GetOwn();
    }
    nn::nex::RefTemplate<nn::nex::Station> host(id);
    if (id == GetOwn()) {
    } else if (sub_004B1460(host.Get(), 0)) {
        sub_002ABB50(0);
    } else {
        t_0053B058 at;
        while (IsOpen(at)) {
            bool usable = !sub_004B14CC(sub_004ACA78(&at));
            if (usable && !(GetId(sub_004ACA78(&at)) == sub_002A6A20()->id) && (sub_004ACA78(&at)->state & 0xFF) != 0 &&
                IsKnown(sub_004ACA78(&at), 0)) {
                u32 other = GetUrl(host.Get());
                u32 url = GetUrl(sub_004ACA78(&at));
                sub_00214CA8(GetNet()->GetTransport(), url, other, 1);
            }
            sub_00238F30(&at, 0);
        }
        u32 url = GetUrl(host.Get());
        sub_00253994(sub_001712AC(data_0066AB78, 4, sub_00171F48())->unk_18, url);
    }
}

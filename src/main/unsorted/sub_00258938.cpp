// file: src/main/unsorted/sub_00258938__0x00258938.cpp
#include "types.h"
// StepSequenceJob, Step, InetAddress and JobConnectEndPoint are the game's names; every other name and the fields are
// guesses.
#include <string.h>
typedef unsigned long long u64;

//! 0x00258938 sub_00258938 set=fpreg
class Unk_RootObject {};
class Unk_Time {
public:
    u64 unk_0;
};
extern "C" Unk_Time sub_00178848();
class Unk_Job {
public:
    typedef void (Unk_Job::*Unk_Method)();
    class Step : public Unk_RootObject {
    public:
        Step(Unk_Method method, const char* name) : unk_4(method), unk_C(name) {}
        virtual ~Step() {}
        Unk_Method unk_4;
        const char* unk_C;
    };
    void Assign(const Step& step) {
        unk_40 = sub_00178848();
        unk_4C = step;
    }
    u8 pad_0[0x40];
    Unk_Time unk_40;
    u8 pad_48[4];
    Step unk_4C;
};
// the next steps' methods
struct Unk_Steps {
    u8 pad_0[0xC0];
    Unk_Job::Unk_Method unk_C0;
    u8 pad_C8[0x10];
    Unk_Job::Unk_Method unk_D8;
    u8 pad_E0[8];
    Unk_Job::Unk_Method unk_E8;
    Unk_Job::Unk_Method unk_F0;
};
struct Unk_Lazy {
    u32 unk_0;
    u32 m_value;
    u8 unk_8[0x5C];
    u8 m_ready; // 0x64
};
extern "C" void sub_0017E7D8(Unk_Lazy* lazy, u8 ready);
struct Unk_EndPoint {
    u8 pad_0[8];
    Unk_Lazy url;
};
struct Unk_Found {
    u8 pad_0[0x30];
    u32 address;
};
struct Unk_Transport {
    u8 pad_0[0xC];
    u8* unk_C;
};
class Unk_Net {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_Transport* GetTransport();
};
struct Unk_Core {
    u8 pad_0[0xA0];
    Unk_Net* net;  // 0xA0
    u8 pad_A4[0x2C];
    u32 unk_D0;
};
struct Unk_Globals {
    u8 pad_0[0x22];
    u8 unk_22;
    u8 pad_23[0x141];
    u8* unk_164;
};
struct Unk_SocketAddress {
    u8 length;
    u8 family;
    u16 port;
    u32 address;
};
namespace nn {
namespace nex {
class InetAddress {
public:
    InetAddress() {
        Clear();
    }
    void Clear() {
        memset(&m_address, 0, sizeof(m_address));
        m_address.family = 2;
    }
    virtual ~InetAddress() {}
    Unk_SocketAddress m_address;
};
}
}
// what the search gives back
struct Unk_KnownAddress {
    nn::nex::InetAddress address;
    u32 unk_C[6];
};
extern "C" {
extern const Unk_Steps data_0059B290;
extern Unk_Globals data_006124E0;
Unk_Core* sub_0018BF44();
u32 sub_004AB30C(void* a0, u32 url, const Unk_KnownAddress* address);
u32 sub_004AAAA8(Unk_Lazy* url, const u8* other, u32 a2);
}
class Unk_JobConnectEndPoint : public Unk_Job {
public:
    u8 pad_5C[0x2C];
    Unk_Found* unk_88;
    u8 pad_8C[0x114];
    Unk_EndPoint* unk_1A0;
    u8 pad_1A4[4];
    u8 unk_1A8;
    u8 pad_1A9[3];
    Unk_EndPoint* unk_1AC;
};
static inline void Prepare(Unk_Lazy* lazy) {
    if (lazy->m_ready == 0) {
        sub_0017E7D8(lazy, lazy->m_ready);
    }
}
static inline u32 GetValue(Unk_Lazy* lazy) {
    Prepare(lazy);
    return lazy->m_value;
}
static inline Unk_Net* GetNet() {
    Unk_Core* core = sub_0018BF44();
    if (core == 0) {
        return 0;
    }
    return core->net;
}
static inline bool IsKnown(Unk_Lazy* lazy, Unk_KnownAddress* address) {
    u32 url = GetValue(lazy);
    return sub_004AB30C(GetNet()->GetTransport()->unk_C + 0x80, url, address) != 0;
}
static inline bool IsKnown(Unk_Lazy* lazy) {
    Unk_KnownAddress address;
    return IsKnown(lazy, &address);
}
extern "C" void sub_00258938(Unk_JobConnectEndPoint* self) {
    if (sub_0018BF44() == 0) {
        self->Assign(Unk_Job::Step(data_0059B290.unk_C0, ""));
        return;
    }
    Unk_EndPoint* first = self->unk_1A0;
    if (self->unk_1AC == first) {
        self->Assign(Unk_Job::Step(data_0059B290.unk_D8, ""));
        return;
    }
    if (sub_0018BF44()->unk_D0 != 0) {
        if (!IsKnown(&self->unk_1AC->url)) {
            if (self->unk_1A8 == 0 || __rev(self->unk_88->address) == 0) {
                if ((data_006124E0.unk_22 != 0 && sub_004AAAA8(&self->unk_1AC->url, data_006124E0.unk_164 + 0x34, 0) != 0) ||
                    ((sub_004AAAA8(&self->unk_1AC->url, data_006124E0.unk_164 + 0x2C, 0) & 1) != 0 &&
                     (sub_004AAAA8(&self->unk_1AC->url, data_006124E0.unk_164 + 0x2C, 0) & 2) != 0)) {
                    self->Assign(Unk_Job::Step(data_0059B290.unk_F0, ""));
                    return;
                }
            }
        }
    }
    self->Assign(Unk_Job::Step(data_0059B290.unk_E8, ""));
}

// file: src/main/unsorted/_ZN2nn3nex17MatchMakingClientC1Ev__0x0025726C.cpp
#include "nn/nex/ProtocolClientConstructors.h"
// Makes the client of the match making service: its two protocols, the kinds of gatherings it knows, and a second pair of
// protocols for the calls. MatchMakingClient, its protocols and Buffer are the game's names; the rest are guesses.
extern "C" {
void sub_0014EA9C(u32 a0, u32 a1);
u8* sub_00163F24();
s32 sub_00266AB0();
u32 sub_00173244();
extern const u8 data_0059874C[];
extern u8 data_00607D34[];
}
// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);  // 0x001736A0
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();

    bool m_held;
    void* m_mutex;
};
struct t_0017F3C8 { t_0017F3C8(); u32 unk_0[2]; };
struct t_00186220 { t_00186220(const void* text); u32 unk_0[2]; };
namespace nn { namespace nex {
class t_001792E0 {
public:
    t_001792E0();
    virtual ~t_001792E0();
    u32 unk_4;
    u32 unk_8;
};
class Buffer : public t_001792E0 {
public:
    Buffer() { sub_00173214(sub_00173244(), 0); }
    virtual ~Buffer();
    void sub_00173214(u32 size, u32 flag);
    u32 unk_C[5];
};
class MatchMakingProtocolClient : public ClientProtocol {
public:
    explicit MatchMakingProtocolClient(u16 id);
    virtual ~MatchMakingProtocolClient();
};
class MatchMakingProtocolExtClient : public ClientProtocol {
public:
    explicit MatchMakingProtocolExtClient(u16 id);
    virtual ~MatchMakingProtocolExtClient();
};
} }
class t_005D63E0 : public nn::nex::RootObject {
public:
    t_005D63E0() {}
    virtual ~t_005D63E0();
    u32 unk_4;
    u32 m_id;
    u32 m_owner;
    u16 m_least;
    u16 m_most;
    u32 m_policy;
    u32 m_argument;
    u32 m_flags;
    u32 m_state;
    t_0017F3C8 m_text;
};
class t_005DACBC : public t_005D63E0 {
public:
    t_005DACBC() {
        m_id = 0;
        m_owner = 0;
        m_least = 0;
        m_most = 0;
        m_argument = 0;
        m_policy = 1;
        m_flags = 0;
        m_state = 0;
        unk_4 = 0;
    }
    virtual ~t_005DACBC();
};
class t_005D881C : public t_005DACBC {
public:
    t_005D881C() {}
    virtual ~t_005D881C();
    nn::nex::Buffer m_data;
};
class t_005D692C : public t_005D881C {
public:
    t_005D692C() : m_name(data_0059874C) {}
    virtual ~t_005D692C();
    t_00186220 m_name;
};
class t_005D5058 : public t_005DACBC {
public:
    t_005D5058() {}
    virtual ~t_005D5058();
};
extern "C" bool sub_00266CD4(void* kinds, t_005D63E0* kind);
class t_00171430 {
public:
    t_00171430(u32 kind);
    virtual ~t_00171430();
    u32 unk_4[3];
};
extern "C" nn::nex::Unk_ProtocolTable* sub_00176598(void* client);
//! 0x0025726C _ZN2nn3nex17MatchMakingClientC1Ev set=fpreg
static bool Add(void* kinds, t_005D63E0* kind) {
    return sub_00266CD4(kinds, kind);
}
static void Teach(t_005D63E0* kind) {
    if (!Add(data_00607D34, kind)) {
        delete kind;
    }
}
static void TeachFirst(t_005D63E0* kind) {
    if (!sub_00266CD4(data_00607D34, kind)) {
        delete kind;
    }
}
namespace nn { namespace nex {
class MatchMakingClient : public ::t_00171430 {
public:
    MatchMakingClient();
    virtual ~MatchMakingClient();
    MatchMakingProtocolClient m_protocol;
    MatchMakingProtocolExtClient m_extended;
};
MatchMakingClient::MatchMakingClient() : ::t_00171430(0xC), m_protocol(0), m_extended(0) {
    sub_0014EA9C(0, 0x040000CD);
    m_protocol.SetId(0x15);
    m_extended.SetId(0x32);
    Unk_main_vtable_005DAC48 lock(sub_00163F24() + 0x58);
    if (sub_00266AB0() == 1) {
        TeachFirst(new ::t_005DACBC);
        Teach(new ::t_005D692C);
        Teach(new ::t_005D5058);
    }
    ClientProtocol* protocol = new MatchMakingProtocolClient(0);
    sub_00176598(this)->sub_001792BC(0x15, protocol);
    ClientProtocol* extended = new MatchMakingProtocolExtClient(0);
    sub_00176598(this)->sub_001792BC(0x32, extended);
}
} }

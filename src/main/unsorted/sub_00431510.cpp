// file: src/main/unsorted/sub_00431510__0x00431510.cpp
#include "types.h"

//! 0x00431510 sub_00431510 set=fpreg
// Class names in gflnet are the game's; Unk_ names, methods and all fields are guesses.
typedef unsigned long long u64;
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
inline void* operator new(u32 size, void* heap, u32 kind) throw() { return sub_0013FA78(size, heap, kind); }
struct Unk_Time {
    Unk_Time() : m_value(0) {}
    u64 m_value;
};
namespace gflnet {
namespace err {
class ErrTimeout {
public:
    ErrTimeout() : m_limit(30) {
        m_running = false;
        m_done = false;
    }
    virtual ~ErrTimeout();
    Unk_Time m_start;
    u32 m_limit;
    bool m_done;
    bool m_running;
};
}
namespace base {
class TransferedIDReceiver {
public:
    TransferedIDReceiver() : m_id(0), m_received(false) {}
    virtual ~TransferedIDReceiver();
    u64 m_id;
    bool m_received;
};
}
namespace wireless {
class WirelessBeaconSender {
public:
    virtual ~WirelessBeaconSender();
    virtual void vf2();
};
}
}
struct Unk_Words8 {
    u32 at[8];
};
struct Unk_Words2 {
    u32 at[2];
};
struct Unk_Beacon {
    u8 pad_0[8];
    Unk_Words2 id;
    u8 pad_10[0x12];
    u8 unk_22;
    u8 pad_23[9];
    u8 unk_2C;
    u8 unk_2D;
};
struct Unk_Writer {
    explicit Unk_Writer(void* to) : m_to(to) {}
    void* m_to;
};
extern "C" void sub_00169B10(Unk_Writer* writer, u8 a1, u8 a2, u8 a3, Unk_Words2 id, u32 a5);
struct Unk_Channel {
    Unk_Channel() : m_beacon(0), unk_52BC(0), unk_52C0(0), unk_52C8(0) {}
    void SetBeacon(Unk_Beacon* beacon) { m_beacon = beacon; }
    void SetSender(gflnet::wireless::WirelessBeaconSender* sender) {
        m_sender = sender;
    }
    void WriteHeader() {
        if (m_beacon != 0) {
            Unk_Writer writer(m_header);
            sub_00169B10(&writer, m_beacon->unk_22, m_beacon->unk_2C, m_beacon->unk_2D, m_beacon->id, 2);
        }
    }
    u8 pad_0[0x5140];
    u8 m_header[0x170];
    Unk_Beacon* m_beacon;
    u32 unk_52B4;
    gflnet::wireless::WirelessBeaconSender* m_sender;
    u32 unk_52BC;
    u64 unk_52C0;
    u8 unk_52C8;
};
struct Unk_Session {
    Unk_Session(const Unk_Words8& setup, const Unk_Words2& key, Unk_Channel* channel)
        : unk_0(0), unk_20(0), unk_24(0), unk_28(0), m_setup(setup), m_key(key), m_channel(channel),
          unk_78(0), unk_7C(0), unk_80(0), unk_81(0), unk_82(0), unk_83(0) {}
    u32 unk_0;
    gflnet::base::TransferedIDReceiver m_receiver;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    Unk_Words8 m_setup;
    Unk_Words2 m_key;
    Unk_Channel* m_channel;
    gflnet::err::ErrTimeout m_timeout;
    u32 unk_78;
    u32 unk_7C;
    u8 unk_80;
    u8 unk_81;
    u8 unk_82;
    u8 unk_83;
};
struct Unk_Listener {
    virtual void OnSession(Unk_Session* session);
};
struct Unk_Owner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Close();
    bool m_started;
    void* m_heap;
    Unk_Beacon* m_beacon;
    const Unk_Words8* m_setup;
    const Unk_Words2* m_key;
    Unk_Session* m_session;
    u32 unk_1C;
    Unk_Channel* m_channel;
    gflnet::wireless::WirelessBeaconSender* m_sender;
    u64 m_id;
    u16 m_kind;
    u8 pad_32[0x2E];
    Unk_Listener* m_listener;
};
static void CreateSession(Unk_Owner* me) {
    me->m_session = new (me->m_heap, 1) Unk_Session(*me->m_setup, *me->m_key, me->m_channel);
    if (me->m_listener != 0) {
        me->m_listener->OnSession(me->m_session);
    }
}
static void SetId(Unk_Owner* me, u64 id, u16 kind) {
    me->m_id = id;
    me->m_kind = kind;
}
static gflnet::wireless::WirelessBeaconSender* CreateSender(Unk_Owner* me) {
    return new (me->m_heap, 1) gflnet::wireless::WirelessBeaconSender;
}
extern "C" bool sub_00431510(Unk_Owner* me, u16 kind, u64 id) {
    if (!me->m_started) {
        SetId(me, id, kind);
        me->m_channel = new (me->m_heap, 1) Unk_Channel;
        me->m_sender = CreateSender(me);
        me->m_channel->SetBeacon(me->m_beacon);
        me->m_channel->SetSender(me->m_sender);
        me->m_channel->WriteHeader();
        CreateSession(me);
    }
    if (me->m_session == 0) {
        me->Close();
        return false;
    }
    if (!me->m_started) {
        me->m_started = true;
    }
    return true;
}

// file: src/main/unsorted/sub_002935B8__0x002935B8.cpp
#include "types.h"
//! 0x002935B8 sub_002935B8 set=fpreg
// The client's side of NEX's remote calls: takes a received request, answers it and sends the answer, or passes on an
// answer. ClientProtocolRequestBroker, Message, EndPoint and StringStream are the game's names; the others are guesses.
extern "C" void* sub_0017F058();
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
    bool m_held;
    void* m_mutex;
};
struct Unk_Core { u8 unk_0[0x58]; u32 m_mutex; };
struct Unk_CoreHolder { u8 unk_0[0xc]; Unk_Core* m_core; };
struct Unk_Buffer { u8 pad_0[0x10]; u32 size; u32 end; u32 begin; };
namespace nn { namespace nex {
class Message {
public:
    Message();
    ~Message();
    u32 unk_0;
    bool m_failed;
    u32 unk_8[14];
};
class StringStream {
public:
    ~StringStream();
    u32 unk_0;
    const wchar_t* m_text;
    u8 pad_8[0x20C];
};
} }
class t_00179A9C : public nn::nex::Message { public: t_00179A9C(Unk_Buffer* buffer); };
class t_00163BB8 : public nn::nex::Message { public: t_00163BB8(); };
class t_002178E4 : public nn::nex::StringStream { public: t_002178E4(); };
struct Unk_Error { u32 unk_0[3]; };
class Unk_EndPoint {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual Unk_Error Send(Unk_Buffer* buffer, u32 a, u32 b, u32 c, u32 d);
    u8 pad_4[4];
    u8 url[0x70];
    u32 cid;
    u32 pid;
};
struct Unk_Counters { u8 pad_0[4]; u8 received[0x24]; u8 sent[0x24]; };
struct Unk_Connection { u8 pad_0[0x14]; bool closed; };
class Unk_Broker {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void Answer(u16 id, nn::nex::Message* request, nn::nex::Message* answer, bool* send, Unk_EndPoint* from);
    virtual void Take(u16 id, nn::nex::Message* message, Unk_EndPoint* from);
    u8 m_counters[0x28];
    u8 m_connections[4];
};
extern "C" {
void sub_002AEF3C(nn::nex::Message* message, u8* request, u16* id);
Unk_Counters* sub_0026732C(void* counters, u16 id);
void sub_00242554(void* counter, u32 size);
nn::nex::StringStream* sub_00217A20(nn::nex::StringStream* stream, const wchar_t* text);
nn::nex::StringStream* sub_002179A0(nn::nex::StringStream* stream, const void* value);
nn::nex::StringStream* sub_002176C0(nn::nex::StringStream* stream, s32 value);
nn::nex::StringStream* sub_00217760(nn::nex::StringStream* stream, u32 value);
nn::nex::StringStream* sub_002B2DB4(nn::nex::StringStream* stream, const void* url);
void sub_00293198(Unk_Connection* connection);
void sub_0024DFAC(void* connections, Unk_Connection* connection);
void sub_0024DEBC(void* connections, Unk_Connection* connection);
void sub_00278180();
void sub_002781DC(Unk_EndPoint* from);
Unk_Buffer* sub_00179A88(nn::nex::Message* message);
}
inline Unk_Core* GetCore() {
    Unk_CoreHolder* holder = static_cast<Unk_CoreHolder*>(sub_0017F058());
    if (holder) {
        return holder->m_core;
    }
    return 0;
}
class Unk_Use {
public:
    Unk_Use(void* connections, Unk_Connection* connection) : m_connections(connections), m_connection(connection) {
        sub_00293198(m_connection);
        sub_0024DFAC(m_connections, m_connection);
    }
    ~Unk_Use() { sub_0024DEBC(m_connections, m_connection); }
    void* m_connections;
    Unk_Connection* m_connection;
};
extern "C" void sub_002935B8(Unk_Broker* me, Unk_Connection* connection, Unk_EndPoint* from, Unk_Buffer* buffer) {
    t_00179A9C message(buffer);
    u8 request;
    u16 id;
    sub_002AEF3C(&message, &request, &id);
    sub_00242554(sub_0026732C(me->m_counters, id)->received, buffer->size);
    if (request == 1) {
        Unk_Use use(me->m_connections, connection);
        t_00163BB8 reply;
        bool send = false;
        sub_00278180();
        me->Answer(id, &message, &reply, &send, from);
        sub_002781DC(from);
        if (!connection->closed && send) {
            Unk_Buffer* answer = sub_00179A88(&reply);
            from->Send(answer, 1, 0, 0, 0);
            sub_00242554(sub_0026732C(me->m_counters, id)->sent, answer->size);
        }
    } else {
        Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
        me->Take(id, &message, from);
    }
    if (message.m_failed) {
        t_002178E4 stream;
        sub_00217760(sub_00217A20(sub_00217760(sub_00217A20(sub_002176C0(sub_00217A20(sub_002179A0(sub_00217A20(
            &stream, L"ClientProtocolRequestBroker: Error processing message. pBuffer="), buffer), L" Protocol ID="), id), L" CntSize="), buffer->size),
            L" Size="), buffer->end - buffer->begin);
        if (from != 0) {
            sub_002B2DB4(sub_00217A20(sub_00217760(sub_00217A20(sub_00217760(sub_00217A20(&stream, L"  EndPoint: CID="),
                from->cid), L" PID="), from->pid), L" URL="), from->url);
        } else {
            sub_00217A20(&stream, L"  <EndPoint is NULL>");
        }
    }
}

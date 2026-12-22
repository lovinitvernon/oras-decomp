#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00687EC0.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions marked so differ.

extern "C" Unk_ReplyReader data_00687EC0[];

extern "C" void sub_002916C8();
extern "C" void sub_002916D0();
extern "C" void sub_00291264();
extern "C" void sub_002916D4();

namespace nn {
namespace nex {

class Unk_Connection {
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
    virtual void vf10();
    virtual bool IsConnected();
};

struct Unk_ConnectionHolder {
    u8 unk_0[0x2c];
    Unk_Connection* m_connection;
};

class Unk_Protocol687EC0 : public Unk_ProtocolClient {
public:
    bool sub_00290E18(Unk_CallContext* context, void* a2, void* a3, void* a4, void* a5, void* a6,
                      void* a7);
    bool sub_00290F60(Unk_CallContext* context, const Unk_List& a2);
    bool sub_0029111C(Unk_CallContext* context, const Unk_List& a2, const Unk_ListItem& a3);
    bool Method7(Unk_CallContext* context, const u32& a2, const bool& a3,
                 const u32& a4, const u32& a5);

    u8 unk_38[8];
    Unk_ConnectionHolder* m_holder;
};

class Unk_Client687EC0 {
public:
    void sub_00289A5C(Unk_CallContext* context, const u32& a2, const bool& a3, const u16* a4,
                      const u32& a5);

    u8 unk_0[0x40];
    Unk_Protocol687EC0* m_protocol;
};

//! 0x00290E18 _ZN2nn3nex18Unk_Protocol687EC012sub_00290E18EPNS0_15Unk_CallContextEPvS4_S4_S4_S4_S4_
bool Unk_Protocol687EC0::sub_00290E18(Unk_CallContext* context, void* a2, void* a3, void* a4,
                                      void* a5, void* a6, void* a7) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(6);
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
        context->sub_0016239C(a6);
        context->sub_0016239C(a7);
    }
    data_00687EC0[5] = sub_00291264;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00290F60 _ZN2nn3nex18Unk_Protocol687EC012sub_00290F60EPNS0_15Unk_CallContextERKNS0_8Unk_ListE set=fpreg
bool Unk_Protocol687EC0::sub_00290F60(Unk_CallContext* context, const Unk_List& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(1);
    message << a2;
    data_00687EC0[0] = sub_002916C8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0029111C _ZN2nn3nex18Unk_Protocol687EC012sub_0029111CEPNS0_15Unk_CallContextERKNS0_8Unk_ListERKNS0_12Unk_ListItemE set=fpreg
bool Unk_Protocol687EC0::sub_0029111C(Unk_CallContext* context, const Unk_List& a2,
                                      const Unk_ListItem& a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(3);
    message << a2;
    sub_00251604(message, a3);
    data_00687EC0[2] = sub_002916D0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

inline bool Unk_Protocol687EC0::Method7(Unk_CallContext* context, const u32& a2,
                                        const bool& a3, const u32& a4, const u32& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(7);
    message.sub_001797E4(&a2, 4);
    sub_00160984(message, a3);
    message.sub_001797E4(&a4, 4);
    message.sub_001797E4(&a5, 4);
    data_00687EC0[6] = sub_002916D4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00289A5C _ZN2nn3nex16Unk_Client687EC012sub_00289A5CEPNS0_15Unk_CallContextERKjRKbPKtS5_ set=fpreg
void Unk_Client687EC0::sub_00289A5C(Unk_CallContext* context, const u32& a2, const bool& a3,
                                    const u16* a4, const u32& a5) {
    if (!m_protocol || !m_protocol->m_holder || !m_protocol->m_holder->m_connection ||
        !m_protocol->m_holder->m_connection->IsConnected()) {
        return;
    }
    m_protocol->Method7(context, a2, a3, *a4, a5);
}

}  // namespace nex
}  // namespace nn

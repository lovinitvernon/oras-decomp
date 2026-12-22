#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x0066925C.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_0066925C[];

extern "C" void sub_0029C820();
extern "C" void sub_0029D0F4();
extern "C" void sub_0029C480();
extern "C" void sub_0029D43C();

namespace nn {
namespace nex {

extern "C" Unk_ObjectFactory* data_0062F7A8;

inline void Put(Message& message, const Unk_ObjectHolder& holder) {
    data_0062F7A8->Write(&message, holder.m_object);
}

class Unk_Protocol66925C : public Unk_ProtocolClient {
public:
    bool sub_0029C650(Unk_CallContext* context, const Unk_ObjectHolder& a2, void* a3,
                      const Unk_String& a4, void* a5);
    bool Method19(Unk_CallContext* context, const u32& a2, const Unk_String& a3,
                  const Unk_String& a4);
    bool Call19(Unk_CallContext* context, u32 a2, const Unk_String& a3, const Unk_String& a4) {
        bool sent = Method19(context, a2, a3, a4);
        return sent;
    }
    bool Method2(Unk_CallContext* context, const u32& a2);
    bool Method30(Unk_CallContext* context, const u32& a2, void* a3, const Unk_String& a4,
                  const bool& a5);
};

class Unk_Client66925C {
public:
    bool sub_0028C888(Unk_CallContext* context, u32 a2, const Unk_String& a3, const Unk_String& a4);
    bool sub_0028C9B0(Unk_CallContext* context, u32 a2);
    bool sub_0028CAB4(Unk_CallContext* context, u32 a2, void* a3, const Unk_String& a4, bool a5);

    u8 unk_0[0x9c];
    Unk_Protocol66925C m_protocol;
};

inline bool Unk_Protocol66925C::Method19(Unk_CallContext* context, const u32& a2,
                                         const Unk_String& a3, const Unk_String& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(19);
    message.sub_001797E4(&a2, 4);
    sub_0021936C(message, a3);
    sub_0021936C(message, a4);
    data_0066925C[18] = sub_0029C480;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0028C888 _ZN2nn3nex16Unk_Client66925C12sub_0028C888EPNS0_15Unk_CallContextEjRKNS0_10Unk_StringES6_ set=fpreg
bool Unk_Client66925C::sub_0028C888(Unk_CallContext* context, u32 a2, const Unk_String& a3,
                                    const Unk_String& a4) {
    return m_protocol.Call19(context, a2, a3, a4);
}

inline bool Unk_Protocol66925C::Method2(Unk_CallContext* context, const u32& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(2);
    message.sub_001797E4(&a2, 4);
    data_0066925C[1] = sub_0029C820;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0028C9B0 _ZN2nn3nex16Unk_Client66925C12sub_0028C9B0EPNS0_15Unk_CallContextEj set=fpreg
bool Unk_Client66925C::sub_0028C9B0(Unk_CallContext* context, u32 a2) {
    return m_protocol.Method2(context, a2);
}

inline bool Unk_Protocol66925C::Method30(Unk_CallContext* context, const u32& a2, void* a3,
                                         const Unk_String& a4, const bool& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(30);
    message.sub_001797E4(&a2, 4);
    sub_0021936C(message, a4);
    sub_00160984(message, a5);
    if (context) {
        context->sub_0016239C(a3);
    }
    data_0066925C[29] = sub_0029D43C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0028CAB4 _ZN2nn3nex16Unk_Client66925C12sub_0028CAB4EPNS0_15Unk_CallContextEjPvRKNS0_10Unk_StringEb set=fpreg
bool Unk_Client66925C::sub_0028CAB4(Unk_CallContext* context, u32 a2, void* a3,
                                    const Unk_String& a4, bool a5) {
    return m_protocol.Method30(context, a2, a3, a4, a5);
}

//! 0x0029C650 _ZN2nn3nex18Unk_Protocol66925C12sub_0029C650EPNS0_15Unk_CallContextERKNS0_16Unk_ObjectHolderEPvRKNS0_10Unk_StringES7_ set=fpreg
bool Unk_Protocol66925C::sub_0029C650(Unk_CallContext* context, const Unk_ObjectHolder& a2,
                                      void* a3, const Unk_String& a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(6);
    message << a2;
    sub_0021936C(message, a4);
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a5);
    }
    data_0066925C[5] = sub_0029D0F4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

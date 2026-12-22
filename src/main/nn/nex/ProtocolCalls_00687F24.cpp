#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00687F24.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_00687F24[];

extern "C" void sub_0029AE00();
extern "C" void sub_0029B1C8();
extern "C" void sub_0029AE60();
extern "C" void sub_0029B014();
extern "C" void sub_0029B0B4();

namespace nn {
namespace nex {

extern "C" Unk_ObjectFactory* data_0062F7A4;

inline void Put(Message& message, const Unk_ObjectHolder& holder) {
    data_0062F7A4->Write(&message, holder.m_object);
}

class Unk_Protocol687F24 : public Unk_ProtocolClient {
public:
    bool sub_0029A870(Unk_CallContext* context, void* a2, const Unk_String& a3,
                      const Unk_String& a4, const u32& a5, const Unk_String& a6);
    bool sub_0029A9BC(Unk_CallContext* context, const Unk_String& a2, const Unk_String& a3,
                      const Unk_ObjectHolder& a4, const Unk_ObjectHolder& a5);
    bool sub_0029AB14(Unk_CallContext* context, const Unk_String& a2, const Unk_String& a3,
                      const u32& a4, const Unk_String& a5, const Unk_ObjectHolder& a6, void* a7);
    bool sub_0029AC84(Unk_CallContext* context, const Unk_String& a2, const Unk_String& a3,
                      const u32& a4, const Unk_String& a5, const Unk_ObjectHolder& a6, void* a7,
                      void* a8);
    bool sub_0029AEA0(Unk_CallContext* context, const Unk_String& a2, const Unk_String& a3,
                      const u32& a4, const Unk_String& a5, const Unk_ObjectHolder& a6,
                      const Unk_ObjectHolder& a7);
};

//! 0x0029A870 _ZN2nn3nex18Unk_Protocol687F2412sub_0029A870EPNS0_15Unk_CallContextEPvRKNS0_10Unk_StringES7_RKjS7_ set=fpreg
bool Unk_Protocol687F24::sub_0029A870(Unk_CallContext* context, void* a2, const Unk_String& a3,
                                      const Unk_String& a4, const u32& a5, const Unk_String& a6) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(1);
    sub_0021936C(message, a3);
    sub_0021936C(message, a4);
    message.sub_001797E4(&a5, 4);
    sub_0021936C(message, a6);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00687F24[0] = sub_0029AE00;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0029A9BC _ZN2nn3nex18Unk_Protocol687F2412sub_0029A9BCEPNS0_15Unk_CallContextERKNS0_10Unk_StringES6_RKNS0_16Unk_ObjectHolderES9_ set=fpreg
bool Unk_Protocol687F24::sub_0029A9BC(Unk_CallContext* context, const Unk_String& a2,
                                      const Unk_String& a3, const Unk_ObjectHolder& a4,
                                      const Unk_ObjectHolder& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(23);
    sub_0021936C(message, a2);
    sub_0021936C(message, a3);
    message << a4;
    message << a5;
    data_00687F24[22] = sub_0029AE60;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0029AB14 _ZN2nn3nex18Unk_Protocol687F2412sub_0029AB14EPNS0_15Unk_CallContextERKNS0_10Unk_StringES6_RKjS6_RKNS0_16Unk_ObjectHolderEPv set=fpreg
bool Unk_Protocol687F24::sub_0029AB14(Unk_CallContext* context, const Unk_String& a2,
                                      const Unk_String& a3, const u32& a4, const Unk_String& a5,
                                      const Unk_ObjectHolder& a6, void* a7) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(26);
    sub_0021936C(message, a2);
    sub_0021936C(message, a3);
    message.sub_001797E4(&a4, 4);
    sub_0021936C(message, a5);
    message << a6;
    if (context) {
        context->sub_0016239C(a7);
    }
    data_00687F24[25] = sub_0029B014;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0029AC84 _ZN2nn3nex18Unk_Protocol687F2412sub_0029AC84EPNS0_15Unk_CallContextERKNS0_10Unk_StringES6_RKjS6_RKNS0_16Unk_ObjectHolderEPvSC_ set=fpreg
bool Unk_Protocol687F24::sub_0029AC84(Unk_CallContext* context, const Unk_String& a2,
                                      const Unk_String& a3, const u32& a4, const Unk_String& a5,
                                      const Unk_ObjectHolder& a6, void* a7, void* a8) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(27);
    sub_0021936C(message, a2);
    sub_0021936C(message, a3);
    message.sub_001797E4(&a4, 4);
    sub_0021936C(message, a5);
    message << a6;
    if (context) {
        context->sub_0016239C(a7);
        context->sub_0016239C(a8);
    }
    data_00687F24[26] = sub_0029B0B4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0029AEA0 _ZN2nn3nex18Unk_Protocol687F2412sub_0029AEA0EPNS0_15Unk_CallContextERKNS0_10Unk_StringES6_RKjS6_RKNS0_16Unk_ObjectHolderESB_ set=fpreg
bool Unk_Protocol687F24::sub_0029AEA0(Unk_CallContext* context, const Unk_String& a2,
                                      const Unk_String& a3, const u32& a4, const Unk_String& a5,
                                      const Unk_ObjectHolder& a6, const Unk_ObjectHolder& a7) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(21);
    sub_0021936C(message, a2);
    sub_0021936C(message, a3);
    message.sub_001797E4(&a4, 4);
    sub_0021936C(message, a5);
    message << a6;
    message << a7;
    data_00687F24[20] = sub_0029B1C8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

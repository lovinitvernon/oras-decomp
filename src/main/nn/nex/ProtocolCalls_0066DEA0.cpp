#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x0066DEA0.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// Here the header goes through the message's stream, and the lock's flag test is inline.
// set=fpreg: docs/decisions/0010; with the default set the functions marked so differ.

extern "C" Unk_ReplyReader data_0066DEA0[];

extern "C" void sub_00295674();
extern "C" void sub_00295D90();
extern "C" void sub_00295344();

namespace nn {
namespace nex {

extern "C" Unk_ObjectFactory* data_0062F7A4;

inline void Put(Message& message, const Unk_ObjectHolder& holder) {
    Unk_ObjectFactory* factory = data_0062F7A4;
    factory->Write(&message, holder.m_object);
}

class Unk_Protocol66DEA0 : public Unk_ProtocolClient {
public:
    bool sub_002951B8(Unk_CallContext* context, void* a2, const Unk_String& a3, void* a4, void* a5,
                      void* a6, void* a7, const Unk_ObjectHolder& a8);
    bool sub_002959A4(Unk_CallContext* context, void* a2, const Unk_ObjectHolder& a3, void* a4,
                      void* a5, void* a6);
    bool sub_00296164(Unk_CallContext* context, void* a2, const Unk_String& a3, void* a4, void* a5,
                      void* a6, void* a7);
};

//! 0x002951B8 _ZN2nn3nex18Unk_Protocol66DEA012sub_002951B8EPNS0_15Unk_CallContextEPvRKNS0_10Unk_StringES4_S4_S4_S4_RKNS0_16Unk_ObjectHolderE set=fpreg
bool Unk_Protocol66DEA0::sub_002951B8(Unk_CallContext* context, void* a2, const Unk_String& a3,
                                      void* a4, void* a5, void* a6, void* a7,
                                      const Unk_ObjectHolder& a8) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(2);
    sub_0021936C(message, a3);
    message << a8;
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
        context->sub_0016239C(a6);
        context->sub_0016239C(a7);
    }
    data_0066DEA0[1] = sub_00295674;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002959A4 _ZN2nn3nex18Unk_Protocol66DEA012sub_002959A4EPNS0_15Unk_CallContextEPvRKNS0_16Unk_ObjectHolderES4_S4_S4_ set=fpreg
bool Unk_Protocol66DEA0::sub_002959A4(Unk_CallContext* context, void* a2,
                                      const Unk_ObjectHolder& a3, void* a4, void* a5, void* a6) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(6);
    message << a3;
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
        context->sub_0016239C(a6);
    }
    data_0066DEA0[5] = sub_00295D90;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00296164 _ZN2nn3nex18Unk_Protocol66DEA012sub_00296164EPNS0_15Unk_CallContextEPvRKNS0_10Unk_StringES4_S4_S4_S4_ set=fpreg
bool Unk_Protocol66DEA0::sub_00296164(Unk_CallContext* context, void* a2, const Unk_String& a3,
                                      void* a4, void* a5, void* a6, void* a7) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(1);
    sub_0021936C(message, a3);
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
        context->sub_0016239C(a6);
        context->sub_0016239C(a7);
    }
    data_0066DEA0[0] = sub_00295344;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

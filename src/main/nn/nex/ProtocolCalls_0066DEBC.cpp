#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x0066DEBC.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// Here the header goes through the message's stream, and the lock's flag test is inline.
// set=fpreg: docs/decisions/0010; with the default set the functions marked so differ.

extern "C" Unk_ReplyReader data_0066DEBC[];

extern "C" void sub_00299A68();
extern "C" void sub_00299ED8();
extern "C" void sub_00299EDC();

namespace nn {
namespace nex {

class Unk_Protocol66DEBC : public Unk_ProtocolClient {
public:
    bool sub_00299620(Unk_CallContext* context, void* a2, const Unk_List& a3, void* a4, void* a5);
    bool sub_00299958(Unk_CallContext* context);
    bool sub_00299CF0(Unk_CallContext* context, void* a2, const u32& a3, const u32& a4, void* a5);
};

//! 0x00299620 _ZN2nn3nex18Unk_Protocol66DEBC12sub_00299620EPNS0_15Unk_CallContextEPvRKNS0_8Unk_ListES4_S4_ set=fpreg
bool Unk_Protocol66DEBC::sub_00299620(Unk_CallContext* context, void* a2, const Unk_List& a3,
                                      void* a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(1);
    message << a3;
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
    }
    data_0066DEBC[0] = sub_00299A68;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00299958 _ZN2nn3nex18Unk_Protocol66DEBC12sub_00299958EPNS0_15Unk_CallContextE set=fpreg
bool Unk_Protocol66DEBC::sub_00299958(Unk_CallContext* context) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(5);
    data_0066DEBC[4] = sub_00299ED8;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00299CF0 _ZN2nn3nex18Unk_Protocol66DEBC12sub_00299CF0EPNS0_15Unk_CallContextEPvRKjS6_S4_ set=fpreg
bool Unk_Protocol66DEBC::sub_00299CF0(Unk_CallContext* context, void* a2, const u32& a3,
                                      const u32& a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    ByteStream& stream = message;
    stream.sub_001735B0(true, m_id);
    if (!message.Begin(context)) {
        return false;
    }
    message.Write<u32>(2);
    message.sub_001797E4(&a3, 4);
    message.sub_001797E4(&a4, 4);
    if (context) {
        context->sub_0016239C(a2);
        context->sub_0016239C(a5);
    }
    data_0066DEBC[1] = sub_00299EDC;
    if (unk_34 && HasFlag(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

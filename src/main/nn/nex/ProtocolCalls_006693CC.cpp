#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x006693CC.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_006693CC[];

extern "C" void sub_0028FB90();
extern "C" void sub_0028F88C();

namespace nn {
namespace nex {

class Unk_Protocol6693CC : public Unk_ProtocolClient {
public:
    bool sub_0028F6EC(Unk_CallContext* context, void* a2, const u32& a3);
    bool Method41(Unk_CallContext* context, const u32& a2, void* a3);
};

class Unk_Client6693CC {
public:
    bool sub_002570D0(Unk_CallContext* context, u32 a2, void* a3);

    u8 unk_0[0x10];
    Unk_Protocol6693CC m_protocol;
};

inline bool Unk_Protocol6693CC::Method41(Unk_CallContext* context, const u32& a2, void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(41);
    message.sub_001797E4(&a2, 4);
    if (context) {
        context->sub_0016239C(a3);
    }
    data_006693CC[40] = sub_0028F88C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002570D0 _ZN2nn3nex16Unk_Client6693CC12sub_002570D0EPNS0_15Unk_CallContextEjPv set=fpreg
bool Unk_Client6693CC::sub_002570D0(Unk_CallContext* context, u32 a2, void* a3) {
    return m_protocol.Method41(context, a2, a3);
}

//! 0x0028F6EC _ZN2nn3nex18Unk_Protocol6693CC12sub_0028F6ECEPNS0_15Unk_CallContextEPvRKj set=fpreg
bool Unk_Protocol6693CC::sub_0028F6EC(Unk_CallContext* context, void* a2, const u32& a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(2);
    message.sub_001797E4(&a3, 4);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_006693CC[1] = sub_0028FB90;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

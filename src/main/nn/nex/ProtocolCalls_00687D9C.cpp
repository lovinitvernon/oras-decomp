#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00687D9C.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_00687D9C[];

extern "C" void sub_002787CC();
extern "C" void sub_00278B0C();
extern "C" void sub_002787D0();
extern "C" void sub_00278754();

namespace nn {
namespace nex {

struct Unk_Part0052F510;
extern "C" void sub_0052F510(Message& message, const Unk_Part0052F510& value);

class Unk_Protocol687D9C : public Unk_ProtocolClient {
public:
    bool sub_002784A4(Unk_CallContext* context, const u8& a2, const u32& a3,
                      const Unk_Part0052F510& a4, void* a5, const u64& a6, const u32& a7);
    bool sub_00278604(Unk_CallContext* context, const Unk_Array<u8>& a2, const u64& a3);
    bool Method2(Unk_CallContext* context, const u32& a2, u32 a3, const u64& a4);
    bool Method6(Unk_CallContext* context, void* a2, u32 a3, const u64& a4);
};

class Unk_Client687D9C {
public:
    bool sub_00224B04(Unk_CallContext* context, u32 a2, u32 a3, u64 a4);
    bool sub_00224C1C(Unk_CallContext* context, void* a2, u32 a3, u64 a4);

    u8 unk_0[0x10];
    Unk_Protocol687D9C m_protocol;
};

inline bool Unk_Protocol687D9C::Method2(Unk_CallContext* context, const u32& a2, u32 a3,
                                        const u64& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(2);
    message.sub_001797E4(&a2, 4);
    message.sub_001797E4(&a4, 8);
    data_00687D9C[1] = sub_002787CC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00224B04 _ZN2nn3nex16Unk_Client687D9C12sub_00224B04EPNS0_15Unk_CallContextEjjy set=fpreg
bool Unk_Client687D9C::sub_00224B04(Unk_CallContext* context, u32 a2, u32 a3, u64 a4) {
    return m_protocol.Method2(context, a2, a3, a4);
}

inline bool Unk_Protocol687D9C::Method6(Unk_CallContext* context, void* a2, u32 a3,
                                        const u64& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(6);
    message.sub_001797E4(&a4, 8);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00687D9C[5] = sub_002787D0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00224C1C _ZN2nn3nex16Unk_Client687D9C12sub_00224C1CEPNS0_15Unk_CallContextEPvjy set=fpreg
bool Unk_Client687D9C::sub_00224C1C(Unk_CallContext* context, void* a2, u32 a3, u64 a4) {
    return m_protocol.Method6(context, a2, a3, a4);
}

//! 0x002784A4 _ZN2nn3nex18Unk_Protocol687D9C12sub_002784A4EPNS0_15Unk_CallContextERKhRKjRKNS0_16Unk_Part0052F510EPvRKyS7_ set=fpreg
bool Unk_Protocol687D9C::sub_002784A4(Unk_CallContext* context, const u8& a2, const u32& a3,
                                      const Unk_Part0052F510& a4, void* a5, const u64& a6,
                                      const u32& a7) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(9);
    message.sub_001797E4(&a2, 1);
    message.sub_001797E4(&a3, 4);
    sub_0052F510(message, a4);
    message.sub_001797E4(&a6, 8);
    message.sub_001797E4(&a7, 4);
    if (context) {
        context->sub_0016239C(a5);
    }
    data_00687D9C[8] = sub_00278754;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00278604 _ZN2nn3nex18Unk_Protocol687D9C12sub_00278604EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIhEERKy set=fpreg
bool Unk_Protocol687D9C::sub_00278604(Unk_CallContext* context, const Unk_Array<u8>& a2,
                                      const u64& a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(4);
    message << a2;
    message.sub_001797E4(&a3, 8);
    data_00687D9C[3] = sub_00278B0C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00669360.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_00669360[];

extern "C" void sub_00162BD8();
extern "C" void sub_00162BDC();
extern "C" void sub_00162BE0();
extern "C" void sub_0016301C();
extern "C" void sub_001635BC();
extern "C" void sub_00172770();
extern "C" void sub_00172BAC();

namespace nn {
namespace nex {

// empty: the linker removed the calls
extern "C" void sub_0014EA9C(Message& message, const void* value);

struct Unk_Param1469AC {
    virtual ~Unk_Param1469AC();

    u32 unk_4;
    u32 unk_8[8];
};

inline void Put(Message& message, const Unk_Param1469AC& value) {
    sub_0014EA9C(message, &value);
    message.sub_001797E4(&value.unk_4, 4);
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_8));
}

class Unk_Protocol669360 : public Unk_ProtocolClient {
public:
    bool sub_00162A7C(Unk_CallContext* context, const Unk_Array<u32>& a2, void* a3);
    bool sub_00163460(Unk_CallContext* context, const Unk_Array<u32>& a2, void* a3);
    bool Method1(Unk_CallContext* context, const u32& a2, const Unk_Param1469AC& a3,
                 const bool& a4);
    bool Method2(Unk_CallContext* context, const Unk_Param1469AC& a2);
    bool Method7(Unk_CallContext* context, void* a2);
    bool Method8(Unk_CallContext* context, void* a2);
    bool Method9(Unk_CallContext* context, const u32& a2, const u32& a3, const u32& a4, void* a5);
};

class Unk_Client669360 {
public:
    bool sub_001469AC(Unk_CallContext* context, u32 a2, const Unk_Param1469AC& a3, bool a4);
    bool sub_00146AEC(Unk_CallContext* context, const Unk_Param1469AC& a2);
    bool sub_00146C08(Unk_CallContext* context, void* a2);
    bool sub_00146D10(Unk_CallContext* context, void* a2);
    bool sub_00146E18(Unk_CallContext* context, u32 a2, u32 a3, u32 a4, void* a5);

    u8 unk_0[0x10];
    Unk_Protocol669360 m_protocol;
};

inline bool Unk_Protocol669360::Method1(Unk_CallContext* context, const u32& a2,
                                        const Unk_Param1469AC& a3, const bool& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(1);
    message.sub_001797E4(&a2, 4);
    message << a3;
    sub_00160984(message, a4);
    data_00669360[0] = sub_00162BD8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x001469AC _ZN2nn3nex16Unk_Client66936012sub_001469ACEPNS0_15Unk_CallContextEjRKNS0_15Unk_Param1469ACEb set=fpreg
bool Unk_Client669360::sub_001469AC(Unk_CallContext* context, u32 a2, const Unk_Param1469AC& a3,
                                    bool a4) {
    return m_protocol.Method1(context, a2, a3, a4);
}

inline bool Unk_Protocol669360::Method2(Unk_CallContext* context, const Unk_Param1469AC& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(2);
    message << a2;
    data_00669360[1] = sub_00162BDC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00146AEC _ZN2nn3nex16Unk_Client66936012sub_00146AECEPNS0_15Unk_CallContextERKNS0_15Unk_Param1469ACE set=fpreg
bool Unk_Client669360::sub_00146AEC(Unk_CallContext* context, const Unk_Param1469AC& a2) {
    return m_protocol.Method2(context, a2);
}

inline bool Unk_Protocol669360::Method7(Unk_CallContext* context, void* a2) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(7);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00669360[6] = sub_00162BE0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00146C08 _ZN2nn3nex16Unk_Client66936012sub_00146C08EPNS0_15Unk_CallContextEPv set=fpreg
bool Unk_Client669360::sub_00146C08(Unk_CallContext* context, void* a2) {
    return m_protocol.Method7(context, a2);
}

inline bool Unk_Protocol669360::Method8(Unk_CallContext* context, void* a2) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(8);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00669360[7] = sub_0016301C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00146D10 _ZN2nn3nex16Unk_Client66936012sub_00146D10EPNS0_15Unk_CallContextEPv set=fpreg
bool Unk_Client669360::sub_00146D10(Unk_CallContext* context, void* a2) {
    return m_protocol.Method8(context, a2);
}

inline bool Unk_Protocol669360::Method9(Unk_CallContext* context, const u32& a2, const u32& a3,
                                        const u32& a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(9);
    message.sub_001797E4(&a2, 4);
    message.sub_001797E4(&a3, 4);
    message.sub_001797E4(&a4, 4);
    if (context) {
        context->sub_0016239C(a5);
    }
    data_00669360[8] = sub_001635BC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00146E18 _ZN2nn3nex16Unk_Client66936012sub_00146E18EPNS0_15Unk_CallContextEjjjPv set=fpreg
bool Unk_Client669360::sub_00146E18(Unk_CallContext* context, u32 a2, u32 a3, u32 a4, void* a5) {
    return m_protocol.Method9(context, a2, a3, a4, a5);
}

//! 0x00162A7C _ZN2nn3nex18Unk_Protocol66936012sub_00162A7CEPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIjEEPv set=fpreg
bool Unk_Protocol669360::sub_00162A7C(Unk_CallContext* context, const Unk_Array<u32>& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(10);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669360[9] = sub_00172770;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00163460 _ZN2nn3nex18Unk_Protocol66936012sub_00163460EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIjEEPv set=fpreg
bool Unk_Protocol669360::sub_00163460(Unk_CallContext* context, const Unk_Array<u32>& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(11);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669360[10] = sub_00172BAC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

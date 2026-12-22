#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00669474.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions below differ.

extern "C" Unk_ReplyReader data_00669474[];

extern "C" void sub_00294A5C();

namespace nn {
namespace nex {

class Unk_Protocol669474 : public Unk_ProtocolClient {
public:
    bool sub_002948AC(Unk_CallContext* context, void* a2, const u32& a3, const Unk_String& a4);
};

//! 0x002948AC _ZN2nn3nex18Unk_Protocol66947412sub_002948ACEPNS0_15Unk_CallContextEPvRKjRKNS0_10Unk_StringE set=fpreg
bool Unk_Protocol669474::sub_002948AC(Unk_CallContext* context, void* a2, const u32& a3,
                                      const Unk_String& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCoreDirect()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(1);
    message.sub_001797E4(&a3, 4);
    sub_0021936C(message, a4);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00669474[0] = sub_00294A5C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn

#include "types.h"

// Answers a call to this class. _DOC_HostMigrationNotifier is the game's name; every other name and the
// fields are guesses.

struct Unk_Error {
    u32 unk_0[3];
};

extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
class Unk_Call;
extern "C" void sub_004AF24C(Unk_Call*);
extern "C" void sub_00273514(void*);

class Unk_Notifier {
public:
    u8 pad_0[0x29];
    u8 unk_29;
};

class Unk_Target {
public:
    u8 pad_0[0x80];
    Unk_Notifier* unk_80;
};

class Unk_Call {
public:
    void SetError(Unk_Error error) { sub_00163EB4(&unk_40, &error); }
    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        SetError(*sub_00173464(&error, result));
    }

    u8 pad_0[0x14];
    Unk_Target* unk_14;
    u8 pad_18[0x1A];
    u16 unk_32;
    void* unk_34;
    u8 pad_38[8];
    Unk_Error unk_40;
};

namespace nn {
namespace nex {

class _DOC_HostMigrationNotifier {
public:
    void sub_00292FD4(Unk_Call* call);

    u8 pad_0[0x32];
    u16 unk_32;
};

//! 0x00292FD4 _ZN2nn3nex26_DOC_HostMigrationNotifier12sub_00292FD4EP8Unk_Call
void _DOC_HostMigrationNotifier::sub_00292FD4(Unk_Call* call) {
    if (call->unk_32 == unk_32) {
        Unk_Notifier* notifier = call->unk_14->unk_80;
        if (notifier != 0) {
            notifier->unk_29 = 1;
            sub_00273514(notifier);
        }
        sub_004AF24C(call);
        call->Fail(0x60001);
    } else {
        call->Fail(0x80060007);
    }
}

}
}

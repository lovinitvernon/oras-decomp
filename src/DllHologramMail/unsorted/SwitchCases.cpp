#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_MailListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Notify(void* argument);
};

struct Unk_MailCall {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_MailListener* unk_1C;
};

struct Unk_MailBody {
    u8 pad_0[0x8324];
    void* unk_8324;
    Unk_MailListener* unk_8328;
};

struct Unk_MailView {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x6];
    u8 unk_2A;
    u8 pad_2B[0x21];
    Unk_MailCall* unk_4C;
    u8 pad_50[0xc];
    Unk_MailBody* unk_5C;
};

extern "C" {
void f_DllHologramMail_00000278(void*);
}

//! DllHologramMail:0x000019AC f_DllHologramMail_000019AC
extern "C" void f_DllHologramMail_000019AC(Unk_MailView* object) {
    if (object->unk_20 != 0) {
        f_DllHologramMail_00000278(object->unk_20);
    }
    switch (object->unk_2A) {
    case 0:
        if (object->unk_4C != 0 && object->unk_4C->unk_1C != 0) {
            object->unk_4C->unk_1C->Notify(object->unk_4C->unk_18);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5:
        if (object->unk_5C != 0 && object->unk_5C->unk_8328 != 0) {
            object->unk_5C->unk_8328->Notify(object->unk_5C->unk_8324);
        }
        break;
    }
}

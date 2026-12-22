#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Mail {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x2c];
    void* unk_8C;
    u8 pad_90[0x19];
    u8 unk_A9;
    u8 pad_AA[0x2];
    void* unk_AC;
};

struct Unk_MailWork {
    u8 pad_0[0x88];
    Unk_Mail* unk_88;
};

struct Unk_MailStep {
    u8 pad_0[0x8];
    Unk_MailWork* unk_8;
    u8 pad_C[0x4];
    u8 unk_10;
    u8 unk_11;
};

extern "C" {
void f_DllHologramMail_00000210(void*, u32, u32, u32);
void f_DllHologramMail_00000218(void*, u32);
void f_DllHologramMail_0000658C(Unk_Mail*, u32);
void f_DllHologramMail_0000802C(void*, u32);
}

static inline void Stop(Unk_Mail* mail, u32 a, u32 b) {
    f_DllHologramMail_00000210(mail->unk_5C, a, 0x5A, b);
    mail->unk_A9 = 1;
    f_DllHologramMail_00000218(mail->unk_AC, a);
}

//! DllHologramMail:0x0000BB38 f_DllHologramMail_0000BB38
extern "C" void f_DllHologramMail_0000BB38(Unk_MailStep* step, u32 kind) {
    switch (kind) {
    case 0:
        step->unk_10 = 2;
        step->unk_11 = 3;
        break;
    case 1:
        step->unk_10 = 2;
        step->unk_11 = 4;
        break;
    case 3:
        step->unk_10 = 2;
        step->unk_11 = 5;
        break;
    case 2:
        step->unk_10 = 2;
        step->unk_11 = 6;
        break;
    case 4: {
            Unk_Mail* mail = step->unk_8->unk_88;
            Stop(mail, 0, 0);
            f_DllHologramMail_0000802C(step->unk_8->unk_88->unk_8C, 2);
            f_DllHologramMail_0000658C(step->unk_8->unk_88, 0x1F);
            break;
        }
    }
}

struct Unk_MailMain {
    u8 pad_0[0x8304];
    void* unk_8304;
    u8 pad_8308[0x4];
    Unk_MailWork* unk_830C;
    u8 pad_8310[0x4];
    u8 unk_8314;
};

extern "C" {
u32 f_DllHologramMail_00000900(void*);
void f_DllHologramMail_00000908(void*);
void f_DllHologramMail_00000910(void*);
void f_DllHologramMail_00000918(void*);
void f_DllHologramMail_0000A9D4(Unk_MailMain*);
}

//! DllHologramMail:0x000063AC f_DllHologramMail_000063AC set=fpreg
extern "C" void f_DllHologramMail_000063AC(Unk_MailMain* object, bool pressed) {
    u32 next;
    switch (f_DllHologramMail_00000900(object->unk_8304)) {
    case 1:
        if (pressed) {
            f_DllHologramMail_00000908(object->unk_8304);
            next = 1;
        } else {
            f_DllHologramMail_0000A9D4(object);
            return;
        }
        break;
    case 3:
        f_DllHologramMail_0000658C(object->unk_830C->unk_88, 0x24);
        f_DllHologramMail_00000910(object->unk_8304);
        next = 3;
        break;
    case 2:
        f_DllHologramMail_00000918(object->unk_8304);
        next = 2;
        break;
    case 4:
        f_DllHologramMail_0000658C(object->unk_830C->unk_88, 0x23);
        object->unk_8314 = 7;
        return;
    case 5:
        next = 0xB;
        break;
    default:
        f_DllHologramMail_0000658C(object->unk_830C->unk_88, 0x1E);
        object->unk_8314 = 7;
        return;
    }
    object->unk_8314 = next;
}

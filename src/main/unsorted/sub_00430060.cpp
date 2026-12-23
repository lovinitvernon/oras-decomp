#include "types.h"

// Lets go of what an owner of a running process holds. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Deletable {
public:
    virtual ~Unk_Deletable();
};

struct Unk_Process430060 {
    u8 pad_0[0x20];
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

struct Unk_Screen430060 {
    u8 pad_0[0x52B0];
    u32 unk_52B0;
};

struct Unk_Owner430060 {
    u8 pad_0[0x10];
    void* unk_10;
    u32 unk_14;
    u32 unk_18;
    Unk_Deletable* unk_1C;
    Unk_Deletable* unk_20;
    Unk_Screen430060* unk_24;
    Unk_Process430060* unk_28;
    Unk_Deletable* unk_2C;
};

void* sub_003AB5A0(Unk_Owner430060* owner);
void* sub_003AB5B0(Unk_Owner430060* owner);

//! 0x00430060 sub_00430060 set=fpreg
void sub_00430060(Unk_Owner430060* owner) {
    Unk_Process430060* process = owner->unk_28;
    if (process != 0) {
        if (sub_003AB5A0(owner) != 0 || sub_003AB5B0(owner) != 0 || owner->unk_10 != 0) {
            process->unk_20 = 0;
            process->unk_28 = 1;
        }
    }
    if (owner->unk_24 != 0) {
        owner->unk_24->unk_52B0 = 0;
        owner->unk_24 = 0;
    }
    if (owner->unk_2C != 0) {
        delete owner->unk_2C;
        owner->unk_2C = 0;
    }
    if (owner->unk_1C != 0) {
        delete owner->unk_1C;
    } else if (owner->unk_20 != 0) {
        delete owner->unk_20;
    }
    owner->unk_18 = 0;
    owner->unk_28 = 0;
}

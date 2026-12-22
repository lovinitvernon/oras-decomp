#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

//! 0x0020A25C sub_0020A25C
extern "C" bool sub_0020A25C(void* object, u32 kind) {
    switch (kind) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
        return true;
    case 0:
    case 5:
        return false;
    }
    return false;
}

struct Unk_Cue {
    u8 unk_0;
    u8 pad_1[0xf];
    u32 unk_10;
    u8 pad_14[0x30];
    u8 unk_44;
    u8 unk_45;
    u8 pad_46[0x2];
    u8 unk_48;
    u8 pad_49[0x13];
    u32 unk_5C;
    u8 pad_60[0x4];
    u8 unk_64;
};

extern "C" {
void sub_00370A94(Unk_Cue*, u32);
}

//! 0x00370C7C sub_00370C7C
extern "C" void sub_00370C7C(Unk_Cue* object, u8 mode, u8 kind) {
    object->unk_45 = mode;
    object->unk_10 = 0;
    object->unk_48 = 1;
    object->unk_0 = kind;
    if (object->unk_44 == 1) {
        switch (kind) {
        case 5:
            object->unk_64 = 3;
            break;
        case 6:
            object->unk_64 = 5;
            break;
        case 7:
            object->unk_64 = 7;
            break;
        case 8:
            object->unk_64 = 9;
            break;
        case 9:
            object->unk_64 = 11;
            break;
        case 10:
            object->unk_64 = 13;
            break;
        case 11:
            object->unk_64 = 15;
            break;
        }
    }
    if (object->unk_5C != 0) {
        sub_00370A94(object, object->unk_64);
    }
}

struct Unk_KeyRow {
    u8 pad_0[5];
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 pad_B[0x19];
};

extern "C" {
extern const Unk_KeyRow data_00586AE8[];
void sub_0014EA9C(u32, u32, u32);  // empty (the linker removed the calls)
}

//! 0x003C8878 sub_003C8878 set=fpreg
extern "C" bool sub_003C8878(u32 row, u32 column) {
    if (row >= 3) {
        sub_0014EA9C(0, 0, 0);
        row = 0;
    }
    switch (column) {
    case 0:
        return data_00586AE8[row].unk_5 == 0x20;
    case 1:
        return data_00586AE8[row].unk_6 == 0x20;
    case 2:
        return data_00586AE8[row].unk_7 == 0x20;
    case 3:
        return data_00586AE8[row].unk_9 == 0x20;
    case 4:
        return data_00586AE8[row].unk_A == 0x20;
    case 5:
        return data_00586AE8[row].unk_8 == 0x20;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return false;
}

class Unk_Fader {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Start(u32, u32, u32);
};

struct Unk_FlowFlags {
    u8 pad_0[0x8];
    u16 unk_8;
};

struct Unk_FlowBody {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0xf8];
    Unk_FlowFlags unk_120;
};

struct Unk_FlowLock {
    u8 pad_0[0x69];
    u8 unk_69;
};

struct Unk_FlowOwner {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_FlowBody* unk_1C;
    u8 pad_20[0x34];
    Unk_FlowLock* unk_54;
};

struct Unk_Flow {
    u8 pad_0[0x18];
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};

extern "C" {
bool sub_003EC1E0(Unk_FlowOwner*, u32*, u32*);
void sub_0044F0EC(void*);
void sub_0044F2B4(void*);
Unk_Fader* sub_0052B114(void*);
}

//! 0x003EC344 sub_003EC344
extern "C" static inline void Lock(Unk_FlowLock* lock, bool on) {
    lock->unk_69 = on ? 1 : 0;
}

static inline void Set(Unk_FlowFlags* flags, bool on) {
    flags->unk_8 = on ? 1 : 0;
}

bool sub_003EC344(Unk_Flow* flow, Unk_FlowOwner* owner) {
    switch (flow->unk_18) {
    case 0:
        if (!sub_003EC1E0(owner, &flow->unk_1C, &flow->unk_20)) {
            break;
        }
        ++flow->unk_18;
    case 1:
        Lock(owner->unk_54, true);
        Set(&owner->unk_1C->unk_120, false);
        sub_0044F0EC(owner->unk_1C->unk_24);
        ++flow->unk_18;
    case 2:
        sub_0052B114(owner->unk_18)->Start(0, 0, 0);
        ++flow->unk_18;
        break;
    case 3:
        sub_0044F2B4(owner->unk_1C->unk_24);
        ++flow->unk_18;
        break;
    case 4:
        return true;
    }
    return false;
}

//! 0x004440F0 sub_004440F0
extern "C" u32 sub_004440F0(u32 kind, u32 value) {
    switch (kind) {
    case 1:
        if (value == 0 || value > 0x2D1) {
            return 1;
        }
        if (value == 0x2D0 || value == 0x2D1) {
            return 2;
        }
        break;
    case 2:
        if (value >= 1000) {
            return 1;
        }
        break;
    case 3:
        if (value >= 0x308) {
            return 1;
        }
        break;
    case 4:
        if (value < 6 || value >= 0x218) {
            return 1;
        }
        break;
    case 5:
        if (value == 0 || value > 100) {
            return 1;
        }
        break;
    case 7:
        if (value > 4) {
            return 1;
        }
        break;
    case 8:
        if (value > 2) {
            return 1;
        }
        break;
    case 9:
        if (value > 99) {
            return 1;
        }
        break;
    case 10:
        if (value > 60000) {
            return 1;
        }
        break;
    case 0:
    case 6:
    case 11:
        break;
    default:
        return 1;
    }
    return 0;
}

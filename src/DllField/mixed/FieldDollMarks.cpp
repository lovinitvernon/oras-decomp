#include "types.h"

// Marking shown dolls and counting a key.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Chooser {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual s32 vf0C(const Unk_Text16* a1);
};

struct Unk_SoundNode {
    u32 unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 pad_9[3];
    Unk_SoundNode* unk_C;
    Unk_SoundNode* unk_10;
};

struct Unk_Sounds {
    u8 pad_0[0x8C];
    Unk_SoundNode unk_8C[24];
    Unk_SoundNode* unk_26C;
    Unk_SoundNode* unk_270;
    u8 pad_274[4];
    void* unk_278;
};

struct Unk_Save {
    u8* unk_0;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_Save* unk_1C;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
};

struct Unk_KeyPage;
typedef u8 (Unk_KeyPage::*Unk_KeyStep)();

struct Unk_KeyPage {
    u8 pad_0[0x1C];
    Unk_InfoBase* unk_1C;
    bool unk_20;
    u8 pad_21[0x4B];
    void* unk_6C;
    void* unk_70;
    u8 pad_74[0x8];
    void* unk_7C;
    u8 unk_80;
    u8 pad_81[0x1C];
    bool unk_9D;
    u8 pad_9E[0x2];
    u32 unk_A0;
    u8 pad_A4[0x2];
    u8 unk_A6;
    u8 pad_A7[0x1A];
    u8 unk_C1;
    u8 pad_C2[0xA];
    u8 unk_CC;
    u8 pad_CD[0x2E];
    bool unk_FB;
    u8 pad_FC[0x1E];
    u8 unk_11A;
    u8 pad_11B[0x1];
    u16 unk_11C;
};

struct Unk_Counter {
    u8 pad_0[0x14];
    u8 unk_14;
    u8 pad_15[0x1F];
    Unk_InfoBase* unk_34;
    u8 pad_38[0x7B0];
    s8 unk_7E8;
};

struct Unk_Doll {
    u8 pad_0[0x38EB];
    bool unk_38EB;
    u8 pad_38EC[0x1];
    bool unk_38ED;
    u8 pad_38EE[0x2];
    void* unk_38F0[10];
};

struct Unk_Cover {
    u8 pad_0[0x1F];
    bool unk_1F;
};

struct Unk_DollList {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x64];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0x6];
    Unk_Cover* unk_80;
    Unk_Doll* unk_84[3];
    u8 pad_90[0x4];
    Unk_Chooser* unk_94;
};

struct Unk_DollPage {
    u8 pad_0[0x4];
    Unk_DollList* unk_4;
    u8 pad_8[0x28];
    bool unk_30;
};

struct Unk_DollOwner {
    u8 pad_0[0x24];
    Unk_DollPage* unk_24;
};

struct Unk_StateCard;
typedef bool (Unk_StateCard::*Unk_StateStep)(u32 a1);

struct Unk_StateCard {
    u8 pad_0[0x128];
    u16 unk_128;
    u8 pad_12A[2];
    bool unk_12C;
    u8 pad_12D[0x1B];
    u8 unk_148;
};

struct Unk_Tasked;
typedef bool (Unk_Tasked::*Unk_TaskStep)(u32 a1);

struct Unk_Tasked {
    u8 pad_0[0x24];
    Unk_TaskStep unk_24;
};

extern "C" {
u16* f_DllField_00000A40(u8* a0, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00003DE8(void* a0);
}

extern "C" bool f_DllField_0008BEA4(Unk_Sounds* sounds, s32 id, u32 key);

static void CloseDolls(Unk_DollList* list) {
    if (list->unk_80 != 0) {
        list->unk_80->unk_1F = true;
    }
    for (u32 i = 0; i < 3; ++i) {
        Unk_Doll* doll = list->unk_84[i];
        if (doll != 0) {
            for (u32 j = 0; j < 10; ++j) {
                if (doll->unk_38F0[j] != 0) {
                    f_DllField_00003DE8(doll->unk_38F0[j]);
                }
            }
            doll->unk_38EB = true;
        }
    }
}

static bool IsCounted(u32 kind) {
    if (kind == 3 || kind == 0xD || kind == 0x11) {
        return true;
    }
    switch (kind) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 0xE:
        return true;
    }
    return false;
}

static void MarkA(Unk_DollList* list) {
    u32 i = 0;
    while (i < 3) {
        Unk_Doll* doll = list->unk_84[i];
        ++i;
        if (doll != 0) {
            doll->unk_38ED = true;
        }
    }
}

//! DllField:0x00070F00 f_DllField_00070F00 set=fpreg
extern "C" void f_DllField_00070F00(Unk_DollOwner* owner) {
    Unk_DollPage* page = owner->unk_24;
    if (page != 0) {
        page->unk_30 = true;
        if (page->unk_4 != 0) {
            CloseDolls(page->unk_4);
            MarkA(page->unk_4);
        }
    }
}

//! DllField:0x0009058C f_DllField_0009058C set=fpreg
extern "C" void f_DllField_0009058C(Unk_Counter* counter) {
    u32 kind = counter->unk_14;
    s8 on = counter->unk_7E8;
    if (IsCounted(kind)) {
        if (on != 0) {
            u16* count = f_DllField_00000A40(counter->unk_34->unk_60->unk_1C->unk_0 + 0x13140, 0x4011);
            if (*count < 0xFFFF) {
                ++*count;
            }
            f_DllField_00000328(0xA0021, 0, -1, 0);
            counter->unk_7E8 = 0;
        }
    } else if (on != 0) {
        counter->unk_7E8 = 0;
    }
}

#include "types.h"

// Handing over parts, talk steps and fading parts.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Actor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual bool vfC8(u32 a1);
    virtual void vfCC();
    virtual f32 vfD0(u32 a1);
    virtual void vfD4(u32 a1, f32 a2);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

class Unk_Bag {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual s32 vf6C();
    virtual void* vf70(s16 a1);
};

struct Unk_Pocket {
    u8 pad_0[8];
    void* unk_8;
    Unk_Bag* unk_C;
};

struct Unk_Holder {
    u8 pad_0[0x1F4];
    Unk_Pocket unk_1F4;
};

struct Unk_StepPart {
    u32 unk_0;
    void* unk_4;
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

struct Unk_Field {
    u8 pad_0[0x4];
    Unk_Save* unk_4;
    u8 pad_8[0xAE8];
    void* unk_AF0;
    u8 pad_AF4[0x88];
    Unk_Sounds* unk_B7C;
    u8 pad_B80[0x2B40];
    void* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

struct Unk_Giver {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0xC];
    Unk_Field* unk_2C;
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

struct Unk_TalkWork {
    void* unk_0;
    Unk_Person* unk_4;
    u8 pad_8[0x1];
    u8 unk_9;
    u8 pad_A[0x12];
    Unk_StepPart unk_1C;
};

struct Unk_Fader {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_Actor* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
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
typedef bool (Unk_Tasked::*Unk_TaskStep)();

struct Unk_Tasked {
    u8 pad_0[0x24];
    Unk_TaskStep unk_24;
};

extern const u32 data_DllField_000F59B8[];
extern const u32 data_DllField_000F57F0[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_0008B6E8(void* a0, void* a1, u32 a2);
void f_DllField_00001148(void* a0, void* a1);
void* f_DllField_00000D90(Unk_Person* a0);
u32 f_DllField_00000DE0(void* a0, void* a1);
u32 f_DllField_00000E80(Unk_Person* a0, u32 a1);
void* f_DllField_00067AA4(void* a0, void* a1, u32 a2, u32 a3, Unk_Person* a4, u32 a5, u32 a6);
void f_DllField_000677FC(void* a0, Unk_TalkWork* a1);
void f_DllField_00066F80(void* a0, Unk_TalkWork* a1);
bool f_DllField_00066798(void* a0, Unk_TalkWork* a1, const u32* a2, u32 a3);
u8 f_DllField_00000BE8(Unk_Person* a0);
bool f_DllField_00001750(void* a0, u32 a1);
bool f_DllField_00001758(void* a0, void* a1, void* a2, void* a3, u32 a4);
void f_DllField_000017D8(void* a0);
}

extern "C" bool f_DllField_0008BEA4(Unk_Sounds* sounds, s32 id, u32 key);

//! DllField:0x00034FD8 f_DllField_00034FD8 set=fpreg
extern "C" void f_DllField_00034FD8(void* a0, void* heap, void* set, u32 kind, void* first, void* second, void* third, void* fourth) {
    if (!f_DllField_00001750(set, kind)) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00001758(set, heap, heap, first, 1);
    if (second != 0) {
        f_DllField_00001758(set, heap, heap, second, 0);
    }
    if (third != 0) {
        f_DllField_00001758(set, heap, heap, third, 0);
    }
    if (fourth != 0) {
        f_DllField_00001758(set, heap, heap, fourth, 0);
    }
    if (!f_DllField_00001758(set, heap, heap, 0, 0)) {
        f_DllField_000017D8(set);
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00080A1C f_DllField_00080A1C set=fpreg
extern "C" void f_DllField_00080A1C(Unk_Giver* giver, Unk_Holder* holder) {
    Unk_Pocket* pocket = &holder->unk_1F4;
    if (pocket->unk_8 != 0) {
        f_DllField_0008B6E8(giver->unk_2C->unk_AF0, pocket->unk_8, 1);
        f_DllField_00001148(pocket->unk_8, giver->unk_1C);
        return;
    }
    Unk_Bag* bag = pocket->unk_C;
    if (bag != 0) {
        for (s16 i = 0; i < bag->vf6C(); ++i) {
            if (bag->vf70(i) != 0) {
                f_DllField_0008B6E8(giver->unk_2C->unk_AF0, bag->vf70(i), 1);
                f_DllField_00001148(bag->vf70(i), giver->unk_1C);
            }
        }
    }
}

//! DllField:0x0009203C f_DllField_0009203C
extern "C" void f_DllField_0009203C(Unk_Fader* fader, u32 id, bool on) {
    if (id < 16) {
        if (on) {
            if (fader->unk_70[id]) {
                if (fader->unk_2C->vfC8(id)) {
                    fader->unk_80[id] = fader->unk_2C->vfD0(id);
                }
                fader->unk_2C->vf108(fader->unk_C, 0, 0, id, -1, 0);
            }
        } else {
            fader->unk_80[id] = fader->unk_2C->vfD0(id);
            fader->unk_2C->vfD4(id, 0.0f);
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x000DE2C0 f_DllField_000DE2C0 set=fpreg
extern "C" void f_DllField_000DE2C0(void* a0, Unk_TalkWork* work) {
    Unk_StepPart* step = &work->unk_1C;
    switch (step->unk_0) {
    case 0: {
        void* people = work->unk_4->unk_8B4;
        u32 way = f_DllField_00000DE0(people, f_DllField_00000D90(work->unk_4));
        u32 flag = f_DllField_00000E80(work->unk_4, 0x8000000);
        step->unk_4 = f_DllField_00067AA4(work->unk_0, f_DllField_00000D90(work->unk_4), way, 2, work->unk_4, flag, 0);
        if (step->unk_4 == 0) {
            break;
        }
        ++step->unk_0;
    }
    case 1:
        if (!f_DllField_00066798(step->unk_4, work, data_DllField_000F59B8, 9)) {
            f_DllField_000677FC(step->unk_4, work);
        }
        f_DllField_00066F80(step->unk_4, work);
        break;
    }
}

//! DllField:0x000DF808 f_DllField_000DF808 set=fpreg
extern "C" void f_DllField_000DF808(void* a0, Unk_TalkWork* work) {
    Unk_StepPart* step = &work->unk_1C;
    switch (step->unk_0) {
    case 0: {
        void* people = work->unk_4->unk_8B4;
        u32 way = f_DllField_00000DE0(people, f_DllField_00000D90(work->unk_4));
        u32 flag = f_DllField_00000E80(work->unk_4, 0x8000000);
        step->unk_4 = f_DllField_00067AA4(work->unk_0, f_DllField_00000D90(work->unk_4), way, 2, work->unk_4, flag, 1);
        if (step->unk_4 == 0) {
            break;
        }
        ++step->unk_0;
    }
    case 1:
        if (!f_DllField_00066798(step->unk_4, work, data_DllField_000F57F0, 0x26)) {
            work->unk_9 = f_DllField_00000BE8(work->unk_4);
        }
        f_DllField_00066F80(step->unk_4, work);
        break;
    }
}

#include "types.h"

// Changing the key page, picking a number and dropping a job.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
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

struct Unk_IdWork {
    Unk_Person* unk_0;
    u8 pad_4[0x8];
    u32 unk_C;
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

struct Unk_Game {
    u8 pad_0[0x8200];
    u32 unk_8200;
};

class Unk_Job : public Unk_Freed {
public:
    u8 pad_4[0xC];
    u8 unk_10;
};

struct Unk_JobHold {
    u8 pad_0[0x10];
    Unk_Job* unk_10;
};

extern const Unk_KeyStep data_DllField_000FA970[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_0006BABC(Unk_KeyPage* a0, u32 a1, u32 a2);
void f_DllField_0006CF78(Unk_KeyPage* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_0006BA40(Unk_KeyPage* a0);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_0006D1EC(Unk_KeyPage* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006B97C(Unk_KeyPage* a0);
void f_DllField_00003B10(u8* a0, u32 a1);
void f_DllField_00000BD0(Unk_Person* a0);
bool f_DllField_00005B68(Unk_Person* a0);
u32 f_DllField_000013C8(Unk_Person* a0);
bool f_DllField_00000D88(void* a0, u16 a1);
void f_DllField_00001AA0(Unk_Person* a0, u32 a1);
u32 f_DllField_00002238(Unk_Person* a0);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_Person* a2);
void f_DllField_00003B18(void* a0);
void f_DllField_000CA430(Unk_KeyPage* a0);
void f_DllField_000D06FC(Unk_KeyPage* a0);
void f_DllField_000D019C(Unk_KeyPage* a0);
void* f_DllField_000050C0();
void f_DllField_000050C8(Unk_Job* a0);
void f_DllField_000050D0(void* a0);
void f_DllField_000050D8(Unk_Job* a0, u32 a1);
void f_DllField_000050E0(void* a0, u32 a1, u32 a2);
void* f_DllField_000005F8();
Unk_Game* f_DllField_00000608(void* a0);
}

extern "C" bool f_DllField_0008BEA4(Unk_Sounds* sounds, s32 id, u32 key);

static void ShowKey(Unk_KeyPage* page, u32 shown, u32 key) {
    f_DllField_0006D1EC(page, page->unk_70, key, shown);
}

static void SetPage(Unk_KeyPage* page, u8 next) {
    page->unk_80 = next;
}

static void DropJob(Unk_JobHold* hold) {
    f_DllField_000050C8(hold->unk_10);
    delete hold->unk_10;
    hold->unk_10 = 0;
    f_DllField_000050D0(f_DllField_000050C0());
    f_DllField_00000608(f_DllField_000005F8())->unk_8200 = 0;
}

static void PickNumber(Unk_IdWork* work) {
    Unk_Person* person = work->unk_0;
    u32* number = &work->unk_C;
    f_DllField_00000BD0(person);
    *number = 0xFFFF;
    f_DllField_00001AA0(person, 4);
    f_DllField_00001AA0(person, 0x1000000);
    void* pool = person->unk_8B4->unk_36C0;
    if (pool != 0) {
        switch (f_DllField_00002238(person)) {
        case 1:
            *number = f_DllField_00090648(pool, 0x19, work->unk_0);
            break;
        case 0:
            *number = f_DllField_00090648(pool, 9, work->unk_0);
            break;
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x0006B570 f_DllField_0006B570 set=fpreg
extern "C" bool f_DllField_0006B570(Unk_KeyPage* page, u32 next, u32 way) {
    if (page->unk_80 != next && f_DllField_0006BABC(page, page->unk_80, 0)) {
    f_DllField_0006CF78(page, 1, page->unk_80, next, way);
    f_DllField_0006BA40(page);
    page->unk_C1 = way;
    page->unk_A0 = 3;
    SetPage(page, next);
    if (page->unk_80 == 8) {
        f_DllField_0006B97C(page);
    } else {
        f_DllField_00001280(page->unk_6C, 0);
        if (page->unk_80 < 4) {
            ShowKey(page, 1, 0x43);
        } else {
            ShowKey(page, 0, 0x43);
        }
    }
    f_DllField_00003B10(page->unk_1C->unk_60->unk_1C->unk_0 + 0x16AB8, page->unk_80);
    return true;


    }
    return false;
}

//! DllField:0x000B3AEC f_DllField_000B3AEC
extern "C" void f_DllField_000B3AEC(Unk_JobHold* hold) {
    void* jobs = f_DllField_000050C0();
    for (;;) {
        if (hold->unk_10 == 0) {
            return;
        }
        if (hold->unk_10->unk_10 == 1) {
            f_DllField_000050D8(hold->unk_10, 4);
            f_DllField_000050E0(jobs, 0x32, 0);
            continue;
        }
        DropJob(hold);
        return;
    }
}

//! DllField:0x000CA348 f_DllField_000CA348
extern "C" bool f_DllField_000CA348(Unk_KeyPage* page) {
    if (page->unk_20) {
        return true;
    }
    if (page->unk_11A == 1) {
        if (page->unk_11C != 0) {
            --page->unk_11C;
        } else {
            ShowKey(page, 1, 0xA5);
            page->unk_11A = 0;
        }
    }
    if (page->unk_A6 == 1) {
        if (!page->unk_9D) {
            f_DllField_00003B18(page->unk_7C);
        }
        f_DllField_000CA430(page);
        f_DllField_000D06FC(page);
        page->unk_CC = (page->*data_DllField_000FA970[page->unk_CC])();
    }
    if (page->unk_FB) {
        f_DllField_000D019C(page);
        page->unk_FB = false;
    }
    return false;
}

//! DllField:0x000DFE54 f_DllField_000DFE54 set=fpreg
extern "C" void f_DllField_000DFE54(void* a0, Unk_IdWork* work) {
    Unk_Person* person = work->unk_0;
    f_DllField_00000BD0(person);
    if (f_DllField_00005B68(person)) {
        u8* flags = person->unk_8B4->unk_4->unk_0 + 0x13140;
        if (!f_DllField_00000D88(flags, f_DllField_000013C8(person) + 0x6CC)) {
            PickNumber(work);
        }
    }
}

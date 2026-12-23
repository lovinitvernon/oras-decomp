#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_ContestRow {
    u32 unk_0;
    u32 unk_4;
    u32 flags;
    u32 unk_C;
};

class Unk_ContestFade {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool IsDone();
};

struct Unk_ContestText {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x8];
    void* unk_18;
};

struct Unk_ContestTask {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x4];
    u32 unk_20;
    u8 pad_24[0x48];
    void* unk_6C;
    u8* unk_70;
    Unk_ContestRow* unk_74;
    u8 pad_78[0x4];
    void* unk_7C;
    Unk_ContestText* unk_80;
    Unk_ContestFade* unk_84;
};

extern "C" {
void f_DllContest_00000190(u32, u32, u32);
bool f_DllContest_000001F0(void*);
void f_DllContest_000001F8(void*);
void f_DllContest_00000238(void*, u32, void*);
void f_DllContest_00000248(void*, void*, u32);
bool f_DllContest_00009E94(Unk_ContestTask*);
void f_DllContest_00009F38(Unk_ContestTask*, u32, u32);
void f_DllContest_0000A244(Unk_ContestTask*, u32, u8, u32);
u32 f_DllContest_0000B4D8(void*);
}

static inline void AddFlags(Unk_ContestRow* row, u32 flags) {
    row->flags |= flags;
}

//! DllContest:0x0000D7DC f_DllContest_0000D7DC
extern "C" u32 f_DllContest_0000D7DC(Unk_ContestTask* task) {
    switch (task->unk_8) {
    case 0:
        {
            const u8* kind = task->unk_70;
            f_DllContest_0000A244(task, task->unk_14 + task->unk_18, *kind, task->unk_20);
            ++task->unk_8;
            break;
        }
    case 1:
        {
            u32 done = f_DllContest_0000B4D8(task->unk_6C);
            if (done & task->unk_84->IsDone()) {
                ++task->unk_8;
            }
            break;
        }
    case 2:
        {
            Unk_ContestText* text = task->unk_80;
            f_DllContest_00000238(text->unk_C, 0x39, text->unk_18);
            f_DllContest_00000248(task->unk_7C, text->unk_18, 0);
            ++task->unk_8;
            break;
        }
    case 3:
        if (!f_DllContest_000001F0(task->unk_7C)) {
            f_DllContest_000001F8(task->unk_7C);
            ++task->unk_8;
        }
        break;
    case 4:
        f_DllContest_00009F38(task, 2, 0);
        ++task->unk_8;
        break;
    case 5:
        if (f_DllContest_00009E94(task)) {
            AddFlags(&task->unk_74[task->unk_20], 0x10);
            task->unk_8 = 0;
            return 1;
        }
        break;
    default:
        f_DllContest_00000190(0, 0, 0);
        task->unk_8 = 0;
        return 1;
    }
    return 0;
}

// file: src/main/unsorted/f_DllBox_0000A324__DllBox_0x0000A324.cpp
#include "types.h"
//! DllBox:0x0000A324 f_DllBox_0000A324 set=fpreg
// All names are guesses.
struct Unk_BoxData {
    u8 unk_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxWork {
    u32 unk_0;
    Unk_BoxData* unk_4;
    u8 unk_8[0x530];
    u8 unk_538;
    u8 unk_539;
};

struct Unk_BoxStep {
    void* unk_0;
    u8 unk_4[0x1C];
    u16 unk_20;
    u16 unk_22;
    u32 unk_24[6];
    u32 unk_3C;
};

struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxStep unk_4;
    u8 unk_44[0xC];
    Unk_BoxWork* unk_50;
    u8 unk_54[4];
};

extern "C" {
u32 f_DllBox_0001C948(Unk_BoxData*);
void f_DllBox_00010F50(Unk_BoxTask*);
void f_DllBox_00011A14(u32, u32, void*, u32, u32);
u32 f_DllBox_00000358(void*);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_0000EB80(Unk_BoxTask*, u32);
u32 f_DllBox_000003B0(void*);
u32 f_DllBox_000001E0(void*);
void f_DllBox_00012D5C(u32);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000111F8(u32, u32);
void f_DllBox_000001D0(u32 a0, u32 a1, s32 a2, u32 a3);
}

static inline u32 Open(Unk_BoxTask* task, u32 box, u32 next) {
    f_DllBox_000111F8(task->unk_50->unk_0, box);
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    task->unk_4.unk_3C = next;
    return 0x53;
}

static inline u32 Cancel(Unk_BoxTask* task, u32 next) {
    f_DllBox_00010F50(task);
    f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
    f_DllBox_00011A14(task->unk_50->unk_0, 8, task->unk_54, 0, 0);
    task->unk_4.unk_3C = next;
    return 3;
}

extern "C" u32 f_DllBox_0000A324(Unk_BoxTask* task) {
    Unk_BoxStep* step = &task->unk_4;
    Unk_BoxWork* work = task->unk_50;
    switch (f_DllBox_0001C948(work->unk_4)) {
    case 1:
        return Cancel(task, 0x42);
    case 2: {
        work->unk_539 = work->unk_538;
        u32 picked = f_DllBox_00000358(work->unk_4->unk_18);
        if (picked == 0x95) {
            work->unk_538 = 0xFF;
        } else {
            work->unk_538 = picked - 0x96;
        }
        f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
        if (work->unk_539 != work->unk_538) {
            f_DllBox_0000EB80(task, work->unk_538);
        }
        f_DllBox_000003B0(work->unk_4->unk_18);
        return 0x44;
    }
    case 3:
        f_DllBox_000001D0(0x60006, 0, -1, 0);
        return 0x43;
    case 4: {
        u32 picked = f_DllBox_000001E0(work->unk_4->unk_1C);
        if (picked == 0x95) {
            u32 none = 0xFF;
            work->unk_538 = none;
            f_DllBox_0000EB80(task, none);
        } else if (picked >= 0x96) {
            u8 box = picked - 0x96;
            work->unk_538 = box;
            f_DllBox_0000EB80(task, box);
        } else {
            work->unk_538 = 0x7F;
            f_DllBox_00012D5C(work->unk_0);
        }
        work->unk_539 = work->unk_538;
        Unk_BoxData* data = work->unk_4;
        return Open(task, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)), 0x42);
    }
    default:
        f_DllBox_000001D0(0x60001, 0, -1, 0);
        step->unk_20 = work->unk_538;
        return 0x43;
    case 0:
        return 0x42;
    }
}

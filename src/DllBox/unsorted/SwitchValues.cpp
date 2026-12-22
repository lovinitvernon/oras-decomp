#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

struct Unk_BoxData {
    u8 unk_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_BoxWork {
    u32 unk_0;
    Unk_BoxData* unk_4;
};

struct Unk_BoxTask {
    u8 unk_0[0x50];
    Unk_BoxWork* unk_50;
};

extern "C" {
u32 f_DllBox_000002A0(void*);
u32 f_DllBox_0000ADF4(Unk_BoxTask*, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
}

//! DllBox:0x00016AB8 f_DllBox_00016AB8
extern "C" u32 f_DllBox_00016AB8(Unk_BoxTask* task) {
    switch (f_DllBox_000002A0(task->unk_50->unk_4->unk_18)) {
    case 0:
        break;
    case 1:
        return 0x34;
    case 3:
        return f_DllBox_0000ADF4(task, 0);
    case 2:
    case 4:
        break;
    }
    Unk_BoxData* data = task->unk_50->unk_4;
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    return 0x32;
}

#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_StairActor {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_StairScene {
    u8 pad_0[0xaa0];
    Unk_StairActor* unk_AA0;
};

struct Unk_StairField {
    u8 pad_0[0xc];
    void* unk_C;
};

class Unk_StairTask {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 Update();
    u8 pad_4[0x14];
    u32 unk_18;
    void* unk_1C;
    u8 pad_20[0x1];
    u8 unk_21;
    u8 unk_22;
    u8 unk_23;
    u8 pad_24[0x1C];
    u8 unk_40;
};

extern "C" {
extern const u8 data_DllFieldEventEntranceIn_00002000[][7];
Unk_StairField* f_DllFieldEventEntranceIn_000001B8(void*);
u32 f_DllFieldEventEntranceIn_000001C0(void*);
void f_DllFieldEventEntranceIn_000001C8(u32, u32, u8, u32);
Unk_StairScene* f_DllFieldEventEntranceIn_000001D0(void*);
void f_DllFieldEventEntranceIn_000001D8(void*, u32);
}

//! DllFieldEventEntranceIn:0x00000930 f_DllFieldEventEntranceIn_00000930
extern "C" u32 f_DllFieldEventEntranceIn_00000930(Unk_StairTask* task) {
    switch (task->unk_18) {
    case 0:
        {
            u32 result = task->Update();
            if (result == 2) {
                ++task->unk_18;
                return 0x21;
            }
            if (result == 0) {
                return 0;
            }
            return 0x21;
        }
    case 1:
        {
            u32 sound = 0;
            switch (data_DllFieldEventEntranceIn_00002000[task->unk_21 - 1][task->unk_22 - 1]) {
            case 1:
                sound = 1;
                break;
            case 2:
                sound = 5;
                break;
            case 3:
                sound = 6;
                break;
            case 4:
                switch (f_DllFieldEventEntranceIn_000001C0(f_DllFieldEventEntranceIn_000001B8(task->unk_1C)->unk_C)) {
                case 0:
                    sound = 7;
                    break;
                case 1:
                    sound = 8;
                    break;
                case 2:
                    sound = 9;
                    break;
                case 3:
                    sound = 10;
                    break;
                }
                break;
            case 5:
                sound = 11;
                break;
            }
            f_DllFieldEventEntranceIn_000001C8(0, sound, task->unk_40, 1);
            ++task->unk_18;
            return 0;
        }
    case 2:
        if (task->unk_23 == 1) {
            f_DllFieldEventEntranceIn_000001D8(&f_DllFieldEventEntranceIn_000001D0(task->unk_1C)->unk_AA0->unk_1A4, 0);
        }
        return 1;
    }
    return 0;
}

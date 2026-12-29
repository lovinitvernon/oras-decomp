#include "types.h"

// Checks of prizes, eyes and models in the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

struct Unk_ManagerHolder {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Scene {
    u8 pad_0[0x14];
    Unk_ManagerHolder* unk_14;
};

class Unk_Walker {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
    virtual void vfC8();
    virtual void vfCC();
    virtual f32 vfD0(u32 a1);
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual u32 vfF4(u32 a1);
};

struct Unk_ReadyWork {
    u8 pad_0[0xC];
    Unk_Walker* unk_C;
};

struct Unk_PrizeRow {
    u8 pad_0[0xE];
    u16 unk_E[10];
};

struct Unk_PrizeOwner {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_EyeSource {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_EyeModel {
    u8 pad_0[0x8B4];
    Unk_EyeSource* unk_8B4;
};

struct Unk_EyeWork {
    Unk_EyeModel* unk_0;
    u32 unk_4;
    u32 unk_8;
    void* unk_C;
};

extern const Unk_PrizeRow data_DllField_000F1E24[];

extern "C" {
void f_DllField_00068264(void* a0, void* a1, u32 a2);
void f_DllField_00068164(void* a0, void* a1);
s32 f_DllField_0008D428(void* a0, u32 a1);
bool f_DllField_00000D88(void* a0, u32 a1);
u32 f_DllField_00000EC0(void* a0);
u32 f_DllField_00002238(Unk_EyeModel* a0);
void* f_DllField_00090648(void* a0, u32 a1, Unk_EyeModel* a2);
}

//! DllField:0x000D9960 f_DllField_000D9960 set=fpreg
extern "C" u32 f_DllField_000D9960(Unk_PrizeOwner* owner, u32 id) {
    s32 row = f_DllField_0008D428(owner, id);
    if (row == -1) {
        return 0;
    }
    u32 rank;
    if (f_DllField_00000D88(owner->unk_8, 0xAA0)) {
        rank = 9;
    } else {
        rank = f_DllField_00000EC0(owner->unk_4);
        if (rank >= 9) {
            f_DllField_00000330(0, 0, 0);
            rank = 0;
        }
    }
    return data_DllField_000F1E24[row].unk_E[rank];
}

//! DllField:0x000DEAD0 f_DllField_000DEAD0 set=fpreg
extern "C" bool f_DllField_000DEAD0(void* a0, Unk_ReadyWork* work) {
    bool first = work->unk_C->vfF4(0) != 0;
    bool second = work->unk_C->vfF4(1) != 0;
    bool third = work->unk_C->vfF4(2) != 0;
    if (first & second & third) {
        return true;
    }
    return false;
}

//! DllField:0x000DFFE4 f_DllField_000DFFE4
extern "C" void f_DllField_000DFFE4(void* a0, Unk_EyeWork* work) {
    void** made = &work->unk_C;
    void* eyes = work->unk_0->unk_8B4->unk_36C0;
    if (eyes != 0) {
        switch (f_DllField_00002238(work->unk_0)) {
        case 0:
            *made = f_DllField_00090648(eyes, 9, work->unk_0);
            break;
        case 1:
            *made = f_DllField_00090648(eyes, 0x19, work->unk_0);
            break;
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

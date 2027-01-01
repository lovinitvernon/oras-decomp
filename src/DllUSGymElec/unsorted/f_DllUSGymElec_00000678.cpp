// file: src/main/unsorted/gym_0678.cpp
//! DllUSGymElec:0x00000678 f_DllUSGymElec_00000678 set=fpreg
#include "types.h"

// Guessed names and visibility semantics. Layout follows the nearby gym work and cleanup.
struct Unk_GymSave { u8 pad_0[0x1C]; u8** data; };
struct Unk_GymData { u8 pad_0[0x60]; Unk_GymSave* save; };
struct Unk_GymObject {
    virtual ~Unk_GymObject();
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44();
    virtual void SetVisible(bool visible);
};
struct Unk_GymWork {
    u8 pad_0[8];
    Unk_GymData* field;
    u8 pad_C[12];
    Unk_GymObject* objects[40];
};

extern "C" {
bool f_DllUSGymElec_0000019C(void*, u32);
void f_DllUSGymElec_000001AC(u32, u32);
void f_DllUSGymElec_00001894(Unk_GymWork*);
void f_DllUSGymElec_0000262C(Unk_GymWork*);
void f_DllUSGymElec_000028C4(Unk_GymWork*, u32);
void f_DllUSGymElec_00002A24(Unk_GymWork*, u32);
void f_DllUSGymElec_00002B84(Unk_GymWork*, u32);
void f_DllUSGymElec_00002C84(Unk_GymWork*, u32);
}

inline void Show(Unk_GymWork* work, int index, bool visible) {
    if (work->objects && work->objects[index])
        work->objects[index]->SetVisible(visible);
}

extern "C" void f_DllUSGymElec_00000678(Unk_GymWork* work) {
    u8* flags = *work->field->save->data + 0x13140;
    if (f_DllUSGymElec_0000019C(flags, 0x90)) {
        for (int i = 0; i < 40; ++i)
            Show(work, i, false);
        Show(work, 30, true);
        Show(work, 32, true);
        Show(work, 34, true);
        Show(work, 36, true);
        Show(work, 38, true);
        f_DllUSGymElec_00001894(work);
        f_DllUSGymElec_000001AC(0xA013D, 0);
    } else if (f_DllUSGymElec_0000019C(flags, 0x8F)) {
        if (f_DllUSGymElec_0000019C(flags, 0x8B)) {
            Show(work, 10, false);
            Show(work, 7, true);
            Show(work, 34, true);
            Show(work, 35, false);
            f_DllUSGymElec_00002B84(work, 2);
        } else {
            Show(work, 10, true);
            Show(work, 7, false);
            Show(work, 34, false);
            Show(work, 35, true);
            f_DllUSGymElec_00002C84(work, 2);
        }
        if (f_DllUSGymElec_0000019C(flags, 0x8D)) {
            Show(work, 22, true);
            Show(work, 28, true);
            Show(work, 19, false);
            Show(work, 25, false);
            Show(work, 37, true);
            Show(work, 39, true);
            Show(work, 36, false);
            Show(work, 38, false);
            f_DllUSGymElec_000028C4(work, 2);
        } else {
            Show(work, 22, false);
            Show(work, 28, false);
            Show(work, 19, true);
            Show(work, 25, true);
            Show(work, 37, false);
            Show(work, 39, false);
            Show(work, 36, true);
            Show(work, 38, true);
            f_DllUSGymElec_00002A24(work, 2);
        }
        f_DllUSGymElec_0000262C(work);
    } else {
        f_DllUSGymElec_0000262C(work);
        Show(work, 7, false);
        Show(work, 22, false);
        Show(work, 28, false);
        Show(work, 35, false);
        Show(work, 36, false);
        Show(work, 38, false);
    }
}


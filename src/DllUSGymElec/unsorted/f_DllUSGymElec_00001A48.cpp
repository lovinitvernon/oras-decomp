// file: src/main/unsorted/gym_1A48.cpp
//! DllUSGymElec:0x00001A48 f_DllUSGymElec_00001A48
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
void f_DllUSGymElec_000001E4(void*, u32);
void f_DllUSGymElec_000001EC(void*, u32);
void f_DllUSGymElec_00002A24(Unk_GymWork*, u32);
void f_DllUSGymElec_00002B84(Unk_GymWork*, u32);
void f_DllUSGymElec_00002C84(Unk_GymWork*, u32);
}

inline void Show(Unk_GymWork* work, int index, bool visible) {
    if (work->objects && work->objects[index])
        work->objects[index]->SetVisible(visible);
}

extern "C" void f_DllUSGymElec_00001A48(Unk_GymWork* work) {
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
        Show(work, 4, false);
        Show(work, 1, true);
        Show(work, 16, false);
        Show(work, 13, true);
        Show(work, 7, false);
        Show(work, 10, true);
        Show(work, 22, false);
        Show(work, 28, false);
        Show(work, 19, true);
        Show(work, 25, true);
        f_DllUSGymElec_00002B84(work, 1);
        f_DllUSGymElec_00002A24(work, 1);
        f_DllUSGymElec_00002C84(work, 2);
        f_DllUSGymElec_00002A24(work, 2);

        Show(work, 31, false);
        Show(work, 30, true);
        Show(work, 34, false);
        Show(work, 35, true);
        Show(work, 33, false);
        Show(work, 32, true);
        Show(work, 36, true);
        Show(work, 38, true);
        Show(work, 37, false);
        Show(work, 39, false);
        f_DllUSGymElec_000001E4(flags, 0x8A);
        f_DllUSGymElec_000001E4(flags, 0x8C);
        if (f_DllUSGymElec_0000019C(flags, 0x8B))
            f_DllUSGymElec_000001EC(flags, 0x8B);
        if (f_DllUSGymElec_0000019C(flags, 0x8D))
            f_DllUSGymElec_000001EC(flags, 0x8D);
        if (f_DllUSGymElec_0000019C(flags, 0x8E))
            f_DllUSGymElec_000001EC(flags, 0x8E);
    } else {
        Show(work, 1, false);
        Show(work, 7, false);
        Show(work, 13, false);
        Show(work, 22, false);
        Show(work, 28, false);
        Show(work, 31, true);
        Show(work, 30, false);
        Show(work, 35, true);
        Show(work, 34, false);
        Show(work, 33, true);
        Show(work, 36, true);
        Show(work, 37, false);
        Show(work, 38, true);
        Show(work, 39, false);
        if (f_DllUSGymElec_0000019C(flags, 0x8A))
            f_DllUSGymElec_000001EC(flags, 0x8A);
        if (f_DllUSGymElec_0000019C(flags, 0x8C))
            f_DllUSGymElec_000001EC(flags, 0x8C);
        if (f_DllUSGymElec_0000019C(flags, 0x8B))
            f_DllUSGymElec_000001EC(flags, 0x8B);
        if (f_DllUSGymElec_0000019C(flags, 0x8D))
            f_DllUSGymElec_000001EC(flags, 0x8D);
        if (f_DllUSGymElec_0000019C(flags, 0x8E))
            f_DllUSGymElec_000001EC(flags, 0x8E);
    }
}


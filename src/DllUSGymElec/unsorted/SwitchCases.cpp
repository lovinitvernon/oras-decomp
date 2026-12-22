#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
bool f_DllUSGymElec_00000194(u32, s32);
bool f_DllUSGymElec_0000019C(void*, u32);
}

struct Unk_GymSave {
    u8 pad_0[0x1c];
    u8** unk_1C;
};

struct Unk_GymData {
    u8 pad_0[0x60];
    Unk_GymSave* unk_60;
};

struct Unk_GymWork {
    u8 pad_0[0x8];
    Unk_GymData* unk_8;
};

struct Unk_GymOwner {
    u8 pad_0[0x1a0];
    Unk_GymWork* unk_1A0;
};

struct Unk_GymStep {
    u8 pad_0[0x18];
    Unk_GymOwner* unk_18;
    u32 unk_1C;
    u32 unk_20;
};

extern "C" {
void f_DllUSGymElec_00001534(Unk_GymWork*, u32);
void f_DllUSGymElec_00002B84(Unk_GymWork*, u32);
void f_DllUSGymElec_00002C84(Unk_GymWork*, u32);
void f_DllUSGymElec_00002D84(Unk_GymWork*, u32);
void f_DllUSGymElec_0000308C(Unk_GymWork*, u32);
bool f_DllUSGymElec_00003554(Unk_GymWork*, u32);
bool f_DllUSGymElec_00003AF4(Unk_GymWork*, u32);
}

//! DllUSGymElec:0x00000304 f_DllUSGymElec_00000304 set=fpreg
extern "C" bool f_DllUSGymElec_00000304(Unk_GymStep* step) {
    bool done = false;
    Unk_GymWork* work = step->unk_18->unk_1A0;
    switch (step->unk_1C) {
    case 0:
        f_DllUSGymElec_00001534(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 1:
        f_DllUSGymElec_0000308C(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 2:
        if (f_DllUSGymElec_00003AF4(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 3:
        if (!f_DllUSGymElec_00000194(0xA0166, -1)) {
            f_DllUSGymElec_00002D84(work, step->unk_20);
            u32 side = step->unk_20;
            u8* flags = *work->unk_8->unk_60->unk_1C + 0x13140;
            switch (side) {
            case 1:
                if (f_DllUSGymElec_0000019C(flags, 0x8A)) {
                    f_DllUSGymElec_00002C84(work, side);
                } else {
                    f_DllUSGymElec_00002B84(work, side);
                }
                break;
            case 2:
                if (f_DllUSGymElec_0000019C(flags, 0x8B)) {
                    f_DllUSGymElec_00002C84(work, side);
                } else {
                    f_DllUSGymElec_00002B84(work, side);
                }
                break;
            }
            ++step->unk_1C;
        }
        break;
    case 4:
        if (f_DllUSGymElec_00003554(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 5:
        if (!f_DllUSGymElec_00000194(0xA0167, -1)) {
            ++step->unk_1C;
        }
        break;
    case 6:
        done = true;
        break;
    }
    return done;
}

extern "C" {
void f_DllUSGymElec_000016A4(Unk_GymWork*, u32);
void f_DllUSGymElec_000028C4(Unk_GymWork*, u32);
void f_DllUSGymElec_00002A24(Unk_GymWork*, u32);
void f_DllUSGymElec_00002ED8(Unk_GymWork*, u32);
void f_DllUSGymElec_000032A0(Unk_GymWork*, u32);
bool f_DllUSGymElec_000037BC(Unk_GymWork*, u32);
bool f_DllUSGymElec_00003C28(Unk_GymWork*, u32);
}

//! DllUSGymElec:0x000004B8 f_DllUSGymElec_000004B8 set=fpreg
extern "C" bool f_DllUSGymElec_000004B8(Unk_GymStep* step) {
    bool done = false;
    Unk_GymWork* work = step->unk_18->unk_1A0;
    switch (step->unk_1C) {
    case 0:
        f_DllUSGymElec_000016A4(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 1:
        f_DllUSGymElec_000032A0(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 2:
        if (f_DllUSGymElec_00003C28(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 3:
        if (!f_DllUSGymElec_00000194(0xA0166, -1)) {
            f_DllUSGymElec_00002ED8(work, step->unk_20);
            u32 side = step->unk_20;
            u8* flags = *work->unk_8->unk_60->unk_1C + 0x13140;
            switch (side) {
            case 1:
                if (f_DllUSGymElec_0000019C(flags, 0x8C)) {
                    f_DllUSGymElec_000028C4(work, side);
                } else {
                    f_DllUSGymElec_00002A24(work, side);
                }
                break;
            case 2:
                if (f_DllUSGymElec_0000019C(flags, 0x8D)) {
                    f_DllUSGymElec_00002A24(work, side);
                } else {
                    f_DllUSGymElec_000028C4(work, side);
                }
                break;
            }
            ++step->unk_1C;
        }
        break;
    case 4:
        if (f_DllUSGymElec_000037BC(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 5:
        if (!f_DllUSGymElec_00000194(0xA0167, -1)) {
            ++step->unk_1C;
        }
        break;
    case 6:
        done = true;
        break;
    }
    return done;
}

extern "C" {
void f_DllUSGymElec_00000244(void*, void*, void*, s32, u32*, u32, u32);
}

struct Unk_GymModels {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x4];
    void* unk_2C;
};

struct Unk_GymDoors {
    u8 pad_0[0x8];
    Unk_GymModels* unk_8;
    void* unk_C;
    u8 pad_10[0x8];
    u32 unk_18[40];
};

//! DllUSGymElec:0x000023EC f_DllUSGymElec_000023EC
extern "C" void f_DllUSGymElec_000023EC(Unk_GymDoors* object, u32 door) {
    s32 kind = -1;
    switch (door) {
    case 30:
    case 34:
        kind = 2;
        break;
    case 31:
    case 35:
        kind = 0;
        break;
    case 32:
    case 36:
    case 38:
        kind = 6;
        break;
    case 33:
    case 37:
    case 39:
        kind = 10;
        break;
    }
    if (kind != -1) {
        Unk_GymModels* models = object->unk_8;
        f_DllUSGymElec_00000244(object->unk_C, models->unk_2C, models->unk_24, kind, &object->unk_18[door], 0, 0);
    }
}

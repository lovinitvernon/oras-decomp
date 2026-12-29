#include "types.h"

// Doors and watched texts. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Text16 {
    u32 unk_0[4];
};

struct Unk_DoorInfo {
    u8 unk_0;
    u8 pad_1[0x7];
    u8 unk_8;
    u8 unk_9;
    s8 unk_A;
    u8 unk_B;
};

struct Unk_Door {
    u8 pad_0[0x4];
    Unk_DoorInfo* unk_4;
    u8 pad_8[0x4];
    u16 unk_C;
    u16 unk_E;
    u16 unk_10;
};

struct Unk_DoorOwner {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_FlagHold {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Team* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

struct Unk_Watch {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x28];
    void* unk_88;
    bool unk_8C;
};

extern const u32 data_DllField_000FD520[][10];
extern const u32 data_DllField_000FD4A8[][10];
extern const u32 data_DllField_000FD598[][10];

extern "C" {
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
Unk_Context* f_DllField_00001048();
Unk_FlagHold* f_DllField_000013E0(Unk_Context* a0);
void f_DllField_00003878(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
void f_DllField_00000488(Unk_Watch* a0);
bool f_DllField_00000708(void* a0);
void f_DllField_00000448(Unk_Text16* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00000490(void* a0, u32 a1, u32 a2, const Unk_Text16& a3);
}

//! DllField:0x00010708 f_DllField_00010708
extern "C" void f_DllField_00010708(Unk_Watch* watch) {
    f_DllField_00000488(watch);
    if (watch->unk_88 != 0) {
        if (f_DllField_00000708(watch->unk_88)) {
            Unk_Text16 text;
            f_DllField_00000448(&text, watch->unk_5C, 0, 0x10);
            f_DllField_00000490(watch->unk_5C, 0, 0x39, text);
        } else if (watch->unk_8C) {
            watch->unk_8C = false;
            f_DllField_00000508(watch->unk_5C, 0, 3, 0);
            f_DllField_00000498(watch->unk_5C, 0, 0x10, 1);
            f_DllField_00000498(watch->unk_5C, 0, 0x39, 0);
        }
    }
}

//! DllField:0x00096BA8 f_DllField_00096BA8 set=fpreg
extern "C" void f_DllField_00096BA8(Unk_Door* door, Unk_DoorOwner* owner) {
    void* flags = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    Unk_DoorInfo* info = door->unk_4;
    void* map = owner->unk_64;
    if (info->unk_0 != 0) {
        u32 side = 1;
        if (info->unk_0 == 1) {
            side = 0;
        }
        if (info->unk_A != 0) {
            f_DllField_00003878(map, info->unk_9, info->unk_8, side);
            f_DllField_000028A0(flags, door->unk_E, info->unk_8);
            f_DllField_000028A0(flags, door->unk_10, info->unk_B);
        } else {
            f_DllField_000028A0(flags, door->unk_E, 0);
            f_DllField_000028A0(flags, door->unk_10, 0);
        }
        f_DllField_000028A0(flags, door->unk_C, info->unk_A);
    }
    if (door->unk_4 != 0) {
        f_DllField_000002D8(door->unk_4);
        door->unk_4 = 0;
    }
}

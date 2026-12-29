// file: src/main/unsorted/f_DllBattleVideoSave_00000E5C__DllBattleVideoSave_0x00000E5C.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! DllBattleVideoSave:0x00000E5C f_DllBattleVideoSave_00000E5C
struct Unk_Upload { u8 pad_0[8]; void* system; u8 unk_C; };
struct Unk_SaveTask {
    u8 pad_0[0x28];
    void* data;
    u8 pad_2C[0xC];
    void* view;
    Unk_Upload* upload;
    u8 pad_40[0x14];
    u32 step;
    u8 pad_58[4];
    u32 frames;
    u8 result;
    u8 pad_61[8];
    bool unk_69;
};
extern "C" {
void f_DllBattleVideoSave_00001200(void*, u32, u32);
u32 f_DllBattleVideoSave_00000318(void*, void*, u32, u32, u32);
u8 f_DllBattleVideoSave_00000320(void*, u32);
u8 f_DllBattleVideoSave_00000328(void*);
void f_DllBattleVideoSave_000001F0(u32, u32, s32, u32);
u32 f_DllBattleVideoSave_00001110(void*);
}
extern "C" u32 f_DllBattleVideoSave_00000E5C(Unk_SaveTask* self) {
    switch (self->step) {
    case 0:
        self->frames = 0;
        f_DllBattleVideoSave_00001200(self->view, 4, 1);
        self->step = 1;
        break;
    case 1:
        self->frames++;
        if (self->frames > 60) {
            self->step = 2;
        }
        break;
    case 2:
        f_DllBattleVideoSave_00000318(self->upload->system, self->data, 0, 1, 1);
        self->step = 3;
        break;
    case 3:
        if (!f_DllBattleVideoSave_00000318(self->upload->system, self->data, 0, 0, 0)) {
            self->result = f_DllBattleVideoSave_00000320(self->upload->system, 1);
            self->step = 4;
        }
        break;
    case 4:
        if (self->result == 11) {
            self->result = f_DllBattleVideoSave_00000328(self->upload->system);
        }
        switch (self->result) {
        case 7:
            self->upload->unk_C = 2;
            self->unk_69 = true;
            break;
        case 0:
        case 1:
            f_DllBattleVideoSave_00001200(self->view, 5, 2);
            f_DllBattleVideoSave_000001F0(0x60023, 0, -1, 0);
            self->step = 5;
            break;
        case 2:
            f_DllBattleVideoSave_00001200(self->view, 0x10, 2);
            self->step = 8;
            break;
        case 3:
            f_DllBattleVideoSave_00001200(self->view, 0x11, 2);
            self->step = 8;
            break;
        case 11:
            break;
        default:
            f_DllBattleVideoSave_00001200(self->view, 8, 2);
            self->step = 8;
            break;
        }
        break;
    case 5:
        if (f_DllBattleVideoSave_00001110(self->view)) {
            if (self->result == 1) {
                f_DllBattleVideoSave_00001200(self->view, 6, 2);
                self->step = 6;
            } else {
                self->step = 9;
            }
        }
        break;
    case 6:
        if (f_DllBattleVideoSave_00001110(self->view)) {
            f_DllBattleVideoSave_00001200(self->view, 7, 2);
            self->step = 7;
        }
        break;
    case 7:
        if (f_DllBattleVideoSave_00001110(self->view)) {
            self->step = 9;
        }
        break;
    case 8:
        if (f_DllBattleVideoSave_00001110(self->view)) {
            self->step = 9;
        }
        break;
    case 9:
        self->step = 0;
        return 1;
    }
    return 0;
}

// file: src/main/unsorted/f_DllUSGymElec_000037BC__DllUSGymElec_0x000037BC.cpp
#include "types.h"
// The switches of the electric gym. All names are guesses.
struct Unk_GymModel {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void SetShown(u32 on);
};
struct Unk_GymModels {
    Unk_GymModel* models[36];
};
struct Unk_GymSave {
    u8 unk_0[0x13140];
    u8 flags[4];
};
struct Unk_GymGame {
    u8 unk_0[0x1C];
    Unk_GymSave** save;
};
struct Unk_GymField {
    u8 unk_0[0x60];
    Unk_GymGame* game;
};
struct Unk_Gym {
    u32 unk_0[2];
    Unk_GymField* field;
    u8 unk_C[0xC];
    Unk_GymModels parts;
};
extern "C" {
bool f_DllUSGymElec_0000019C(void* flags, u32 flag);
void f_DllUSGymElec_00002294(Unk_Gym* self, u32 which, u32 a);
u32 f_DllUSGymElec_00002130(Unk_Gym* self, u32 which);
void f_DllUSGymElec_000001EC(void* flags, u32 flag);
void f_DllUSGymElec_000001E4(void* flags, u32 flag);
}
//! DllUSGymElec:0x000037BC f_DllUSGymElec_000037BC
static void Show(Unk_Gym* self, u32 index, u32 on) {
    if (&self->parts != 0) {
        Unk_GymModel* model = self->parts.models[index];
        if (model != 0) {
            model->SetShown(on);
        }
    }
}
extern "C" bool f_DllUSGymElec_000037BC(Unk_Gym* self, u32 which) {
    void* flags = (*self->field->game->save)->flags;
    switch (which) {
        case 1:
            if (f_DllUSGymElec_0000019C(flags, 0x8C)) {
                if (f_DllUSGymElec_00002130(self, 15)) {
                    Show(self, 15, 0);
                    Show(self, 16, 1);
                    f_DllUSGymElec_00002294(self, 16, 1);
                    f_DllUSGymElec_000001EC(flags, 0x8C);
                    return true;
                }
            } else {
                if (f_DllUSGymElec_00002130(self, 12)) {
                    Show(self, 12, 0);
                    Show(self, 13, 1);
                    f_DllUSGymElec_00002294(self, 13, 1);
                    f_DllUSGymElec_000001E4(flags, 0x8C);
                    return true;
                }
            }
            break;
        case 2:
            if (f_DllUSGymElec_0000019C(flags, 0x8D)) {
                if (f_DllUSGymElec_00002130(self, 18) && f_DllUSGymElec_00002130(self, 24)) {
                    Show(self, 18, 0);
                    Show(self, 24, 0);
                    Show(self, 19, 1);
                    Show(self, 25, 1);
                    f_DllUSGymElec_00002294(self, 19, 1);
                    f_DllUSGymElec_00002294(self, 25, 1);
                    f_DllUSGymElec_000001EC(flags, 0x8D);
                    return true;
                }
            } else {
                if (f_DllUSGymElec_00002130(self, 21) && f_DllUSGymElec_00002130(self, 27)) {
                    Show(self, 21, 0);
                    Show(self, 27, 0);
                    Show(self, 22, 1);
                    Show(self, 28, 1);
                    f_DllUSGymElec_00002294(self, 22, 1);
                    f_DllUSGymElec_00002294(self, 28, 1);
                    f_DllUSGymElec_000001E4(flags, 0x8D);
                    return true;
                }
            }
            break;
    }
    return false;
}

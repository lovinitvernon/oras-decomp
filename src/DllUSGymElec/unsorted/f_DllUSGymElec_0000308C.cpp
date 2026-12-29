// file: src/main/unsorted/f_DllUSGymElec_0000308C__DllUSGymElec_0x0000308C.cpp
#include "types.h"
// The switches of the electric gym change the barriers (names are guesses).

//! DllUSGymElec:0x0000308C f_DllUSGymElec_0000308C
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
void f_DllUSGymElec_000001DC(u32 sound, u32 a1, s32 a2, u32 a3);
bool f_DllUSGymElec_0000019C(void* flags, u32 flag);
void f_DllUSGymElec_00002294(Unk_Gym* self, u32 which, u32 a);
}
static void Show(Unk_Gym* self, u32 index, u32 on) {
    if (&self->parts != 0) {
        Unk_GymModel* model = self->parts.models[index];
        if (model != 0) {
            model->SetShown(on);
        }
    }
}
extern "C" void f_DllUSGymElec_0000308C(Unk_Gym* self, u32 which) {
    void* flags = (*self->field->game->save)->flags;
    f_DllUSGymElec_000001DC(0xA0166, 0, -1, 0);
    switch (which) {
        case 1:
            if (f_DllUSGymElec_0000019C(flags, 0x8A)) {
                Show(self, 1, 0);
                Show(self, 2, 1);
                f_DllUSGymElec_00002294(self, 2, 0);
            } else {
                Show(self, 4, 0);
                Show(self, 5, 1);
                f_DllUSGymElec_00002294(self, 5, 0);
            }
            break;
        case 2:
            if (f_DllUSGymElec_0000019C(flags, 0x8B)) {
                Show(self, 7, 0);
                Show(self, 8, 1);
                f_DllUSGymElec_00002294(self, 8, 0);
            } else {
                Show(self, 10, 0);
                Show(self, 11, 1);
                f_DllUSGymElec_00002294(self, 0xB, 0);
                Show(self, 34, 1);
                Show(self, 35, 0);
            }
            break;
    }
}

// file: src/main/unsorted/f_DllUSGymElec_000032A0__DllUSGymElec_0x000032A0.cpp
#include "types.h"
// A gym's switches: shows and hides the parts of its machine. Type, field and helper names are guesses.
struct Unk_GymModel {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void SetShown(u32 on);
};
struct Unk_GymModels { Unk_GymModel* models[36]; };
struct Unk_GymSave { u8 unk_0[0x13140]; u8 flags[4]; };
struct Unk_GymGame { u8 unk_0[0x1C]; Unk_GymSave** save; };
struct Unk_GymField { u8 unk_0[0x60]; Unk_GymGame* game; };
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
//! DllUSGymElec:0x000032A0 f_DllUSGymElec_000032A0
static void Show(Unk_Gym* self, u32 index, u32 on) {
    if (&self->parts != 0) {
        Unk_GymModel* model = self->parts.models[index];
        if (model != 0) {
            model->SetShown(on);
        }
    }
}
extern "C" void f_DllUSGymElec_000032A0(Unk_Gym* self, u32 which) {
    void* flags = (*self->field->game->save)->flags;
    f_DllUSGymElec_000001DC(0xA0166, 0, -1, 0);
    switch (which) {
        case 1:
            if (f_DllUSGymElec_0000019C(flags, 0x8C)) {
                Show(self, 13, 0);
                Show(self, 14, 1);
                f_DllUSGymElec_00002294(self, 14, 0);
            } else {
                Show(self, 16, 0);
                Show(self, 17, 1);
                f_DllUSGymElec_00002294(self, 17, 0);
                Show(self, 32, 1);
                Show(self, 33, 0);
            }
            break;
        case 2:
            if (f_DllUSGymElec_0000019C(flags, 0x8D)) {
                Show(self, 22, 0);
                Show(self, 28, 0);
                Show(self, 23, 1);
                f_DllUSGymElec_00002294(self, 23, 0);
                Show(self, 29, 1);
                f_DllUSGymElec_00002294(self, 29, 0);
            } else {
                Show(self, 19, 0);
                Show(self, 25, 0);
                Show(self, 20, 1);
                f_DllUSGymElec_00002294(self, 20, 0);
                Show(self, 26, 1);
                f_DllUSGymElec_00002294(self, 26, 0);
            }
            break;
    }
}

#include "types.h"

#include "DllBattle/PanelSetup.h"

// Makes a panel of the battle's lower screen from the layout it shows (all names of fields are guesses).

extern "C" {
u32 f_DllBattle_000019E0(void* graphics, u32 pictures, u32 heap, s32 file, s32 a, u32 b, u32 c);
void f_DllBattle_00001748(void* graphics, u32 texts, u32 file, u32 a);
void f_DllBattle_00000B78(void* graphics, u32 file, u32 a);
void* f_DllBattle_00000548(void* graphics, u32 file, u32 layout, const u32* parts, u32 count, u32 a, const void* place, u32 b, u32 c, u32 d);
void f_DllBattle_00000550(void* layout, u32 a);
}

//! DllBattle:0x00064990 f_DllBattle_00064990 set=fpreg
extern "C" void f_DllBattle_00064990(Unk_PanelBase* panel, u32 heap, const Unk_PanelSetup* setup, Unk_PanelView* view, u32 a) {
    panel->view = view;
    u32 file = view->pictures;
    void* graphics = view->graphics;
    if (setup->file == -1) {
        file = view->files->file;
    } else {
        panel->file = f_DllBattle_000019E0(graphics, file, heap, setup->file, setup->unk_38, 1, setup->unk_40);
        if (setup->texts != 0xFFFF) {
            f_DllBattle_00001748(graphics, setup->texts, panel->file, 0x10000);
        }
        f_DllBattle_00000B78(graphics, panel->file, 0x10000);
        file = panel->file;
    }
    panel->layout = f_DllBattle_00000548(graphics, file, setup->layout, setup->parts, setup->count, setup->unk_34, &setup->place, a, 0, 0);
    f_DllBattle_00000550(panel->layout, 1);
    panel->anim = -1;
    panel->unk_14 = 0;
    panel->unk_18 = 0;
    panel->unk_1C = 0;
    panel->unk_20 = 0;
    panel->unk_24 = 0;
    panel->unk_28 = 0;
    panel->unk_C = 0;
    panel->unk_10 = 0;
    panel->unk_A4 = 0.0f;
    panel->unk_A8 = 0.0f;
}

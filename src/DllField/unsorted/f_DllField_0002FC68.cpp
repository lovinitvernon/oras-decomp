#include "types.h"

// Sets a process up with the field it runs in. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Field;
struct Unk_Camera;

struct Unk_Setup {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    s32 unk_C;
};

struct Unk_Game {
    u8 pad_0[0x48];
    Unk_Field* m_field;
};

struct Unk_Process {
    u8 pad_0[0x1C];
    Unk_Camera* m_camera;
    u8 unk_20[0x58];
    u32 unk_78;
    u32 unk_7C;
    s32 unk_80;
    u8 unk_84[0xC];
    bool unk_90;
    u32 unk_94;
    u32 unk_98;
};

u32 f_DllField_00000278(u32 a0);
Unk_Camera* f_DllField_000E5D98(Unk_Field* field);  // the pointer at +0x100 (the linker wrote its load over the call)
u32 f_DllField_0008886C(Unk_Field* field);
void f_DllField_000886AC(void* a0, u32 a1, u32 a2, const Unk_Setup* setup, Unk_Camera* camera, u32 a5);
void f_DllField_0008868C(void* a0, u32 a1, u32 a2);

//! DllField:0x0002FC68 f_DllField_0002FC68 set=fpreg
void f_DllField_0002FC68(Unk_Process* process, Unk_Game* game) {
    Unk_Field* field = game->m_field;
    process->m_camera = f_DllField_000E5D98(field);
    u32 a5 = f_DllField_0008886C(field);
    Unk_Setup setup;
    setup.unk_4 = process->unk_90 ? process->unk_84 : 0;
    setup.unk_8 = process->unk_7C;
    setup.unk_C = process->unk_80;
    setup.unk_0 = process->unk_78;
    f_DllField_000886AC(process->unk_20, f_DllField_00000278(8), f_DllField_00000278(9), &setup, process->m_camera, a5);
    if (process->unk_94 != 0 && process->unk_80 == -1) {
        f_DllField_0008868C(process->unk_20, process->unk_94, process->unk_98);
    }
}

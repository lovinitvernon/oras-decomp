// file: src/main/unsorted/f_DllBattle_0002E06C.cpp
//! DllBattle:0x0002E06C f_DllBattle_0002E06C set=fpreg
#include "DllBattle/PanelSetup.h"
#include "Unk_Vector3.h"

// Field names and the panel startup parameters are guesses.
inline void* operator new(u32, void* memory) { return memory; }

struct PanelParams {
    s32 file;
    u32 layout;
    Unk_Vector3 place;
    Unk_PanelSize size;
    Unk_Vector3 turn;
    u32 unk_28;
    u32 count;
    const u32* parts;
    u32 unk_34;
    s8 unk_38;
    u32 texts;
    u32 unk_40;
};

extern "C" {
extern const PanelParams data_DllBattle_000E3414;
void f_DllBattle_00000890(void* layout, u32 mode);
void f_DllBattle_000004E0(void* layout, u32 animation);
}

static void Reset(Unk_Vector3* point) {
    new (point) Unk_Vector3(0.0f, 0.0f, 0.0f);
}

namespace btl {
class BtlvUiLvupWin {
public:
    virtual void v0();
    void f_DllBattle_0002E06C();
    Unk_PanelView* view;
    Unk_PanelRoom* room;
    u32 unk_C;
    Unk_PanelBase panel;
};

void BtlvUiLvupWin::f_DllBattle_0002E06C() {
    u32 parts[] = {0};
    PanelParams setup = data_DllBattle_000E3414;
    u32 heap = room->heap;
    Reset(&setup.place);
    new (&setup.size) Unk_PanelSize(1.0f, 1.0f);
    Reset(&setup.turn);
    setup.parts = parts;
    f_DllBattle_00064990(&panel, heap, reinterpret_cast<const Unk_PanelSetup*>(&setup), view, 1);
    f_DllBattle_00000890(panel.layout, 0x40);
    f_DllBattle_000004E0(panel.layout, 0);
}
}

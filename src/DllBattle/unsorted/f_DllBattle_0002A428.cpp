// file: src/main/unsorted/f_DllBattle_0002A428.cpp
// btl::BtlvUiTokWin's start: sets up the ability popup panel and resets its two animations and state.
// Class name is the game's; helper, struct, and field names are guesses.
// set=fpreg: the same source differs with the default flags and matches whole with this set.
//! DllBattle:0x0002A428 f_DllBattle_0002A428 set=fpreg
#include "DllBattle/PanelSetup.h"
#include "Unk_Vector3.h"

inline void* operator new(u32, void* memory) { return memory; }

struct Unk_PanelIds {
    u32 ids[4];
};

struct Unk_PanelParts {
    u8 unk_0[0x1C];
    Unk_PanelIds ids;
};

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
extern const Unk_PanelParts data_DllBattle_000E33A4;
void f_DllBattle_00000990(void* layout);
void f_DllBattle_00000500(void* layout, s32 anim, u32 value);
void f_DllBattle_000004D8(void* layout, s32 anim, f32 frame);
extern const PanelParams data_DllBattle_000E33D0;
}

static void SetAnimAuto(void* layout, s32 anim, u32 value) {
    f_DllBattle_00000500(layout, anim, value);
}

static void SetAnimFrame(void* layout, s32 anim, f32 frame) {
    f_DllBattle_000004D8(layout, anim, frame);
}

static void Reset(Unk_Vector3* point) {
    new (point) Unk_Vector3(0.0f, 0.0f, 0.0f);
}

namespace btl {
class BtlvUiTokWin {
public:
    virtual void v0();
    void f_DllBattle_0002A428();
    Unk_PanelView* view;
    Unk_PanelRoom* room;
    Unk_PanelBase panel;
    u8 unk_BC;
    bool active;
    bool changing;
    u8 current;
    u8 next;
};

void BtlvUiTokWin::f_DllBattle_0002A428() {
    Unk_PanelIds parts = data_DllBattle_000E33A4.ids;
    PanelParams setup = data_DllBattle_000E33D0;
    u32 heap = room->heap;
    Reset(&setup.place);
    new (&setup.size) Unk_PanelSize(1.0f, 1.0f);
    Reset(&setup.turn);
    setup.parts = parts.ids;
    f_DllBattle_00064990(&panel, heap, reinterpret_cast<const Unk_PanelSetup*>(&setup), view, 0);
    f_DllBattle_00000990(panel.layout);
    SetAnimAuto(panel.layout, 0, 0);
    SetAnimAuto(panel.layout, 1, 0);
    SetAnimFrame(panel.layout, 0, 10.0f);
    SetAnimFrame(panel.layout, 1, 10.0f);
    active = false;
    current = 0xFF;
    changing = false;
    next = 0xFF;
}
}

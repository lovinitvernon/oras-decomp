// file: src/main/unsorted/f_DllBattle_00028334.cpp
#include "DllBattle/BattleScreen.h"
#include "Unk_Vector3.h"

// Initializes btl::BtlvUiGauge's layout, pane/icon bindings, and default parameters.
// Field names and helper structs are guesses.

struct GaugeSize {
    GaugeSize() {}
    GaugeSize(f32 width, f32 height) : x(width), y(height) {}
    f32 x, y;
};

struct GaugeSetup {
    s32 file;
    u32 layout;
    Unk_Vector3 place;
    GaugeSize size;
    Unk_Vector3 turn;
    u32 unk_28;
    u32 count;
    const u32* parts;
    u32 unk_34;
    s8 unk_38;
    u32 texts;
    u32 unk_40;
};

struct GaugeRoom {
    u8 unk_0[0xC];
    void* heap;
};

struct GaugePanel {
    Unk_Voice* view;
    u32 file;
    void* layout;
    u8 unk_C[0xA4];
};

struct GaugeLook {
    f32 a;
    f32 b;
};

struct GaugeDefaults {
    u8 unk_0[0x80];
    GaugeLook first;
    u8 unk_88[8];
    GaugeLook second;
    GaugeLook secondAlt;
    u8 unk_A0[8];
    GaugeLook third;
    u8 unk_B0[0x10];
    GaugeLook fourth;
};

namespace btl {
struct BtlvUiGauge;
}

extern "C" {
extern const GaugeDefaults data_DllBattle_00109364;
void f_DllBattle_00064990(GaugePanel*, void* heap, const GaugeSetup*, Unk_Voice*, u32);
void f_DllBattle_00000890(void* layout, u32 capacity);
void* f_DllBattle_00000540(void* layout, u32 id);
void* f_DllBattle_00000518(void* layout, u32 id);
void f_DllBattle_000282D4(btl::BtlvUiGauge*);
}

namespace btl {
struct BtlvUiGauge {
    virtual ~BtlvUiGauge();
    virtual void f_DllBattle_00028334();
    Unk_Voice* view;
    GaugeRoom* room;
    GaugePanel panel;
    void* panes[2];
    void* marks[2];
    void* icons[2][6];
    u8 unk_FC[0x24];
    GaugeLook looks[4];
    template <u32 pane, u32 first>
    void Bind(void* layout) {
        panes[0] = f_DllBattle_00000540(layout, pane);
        panes[1] = f_DllBattle_00000540(layout, pane + 1);
        marks[0] = f_DllBattle_00000540(layout, first + 12);
        marks[1] = f_DllBattle_00000540(layout, first + 13);
        icons[0][0] = f_DllBattle_00000518(layout, first);
        icons[0][1] = f_DllBattle_00000518(layout, first + 2);
        icons[0][2] = f_DllBattle_00000518(layout, first + 4);
        icons[0][3] = f_DllBattle_00000518(layout, first + 6);
        icons[0][4] = f_DllBattle_00000518(layout, first + 8);
        icons[0][5] = f_DllBattle_00000518(layout, first + 10);
        icons[1][0] = f_DllBattle_00000518(layout, first + 16);
        icons[1][1] = f_DllBattle_00000518(layout, first + 18);
        icons[1][2] = f_DllBattle_00000518(layout, first + 20);
        icons[1][3] = f_DllBattle_00000518(layout, first + 22);
        icons[1][4] = f_DllBattle_00000518(layout, first + 24);
        icons[1][5] = f_DllBattle_00000518(layout, first + 26);
    }
};

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x00028334 f_DllBattle_00028334 set=fpreg
void BtlvUiGauge::f_DllBattle_00028334() {
    u32 id = 0x11;
    void* heap = room->heap;
    switch (view->v64()) {
        case 0: break;
        case 1: id = 0x12; break;
        case 2:
        case 3: id = 0x13; break;
        case 4: id = 0x14; break;
    }
    GaugeSetup setup = {
        -1,
        id,
        Unk_Vector3(0.0f, 0.0f, 0.0f),
        GaugeSize(1.0f, 1.0f),
        Unk_Vector3(0.0f, 0.0f, 0.0f),
        10,
        0,
        0,
        0,
        0,
        0xFFFF,
        0,
    };
    f_DllBattle_00064990(&panel, heap, &setup, view, 1);
    f_DllBattle_00000890(panel.layout, 0x40);
    void* layout = panel.layout;
    switch (view->v64()) {
        case 0: Bind<0x86, 0x66>(layout); break;
        case 1: Bind<0xE9, 0xAB>(layout); break;
        case 2:
        case 3: Bind<0x168, 0x10C>(layout); break;
        case 4: Bind<0x1DF, 0x17A>(layout); break;
    }
    f_DllBattle_000282D4(this);
    looks[0] = data_DllBattle_00109364.first;
    looks[1] = view->v64() == 4 ? data_DllBattle_00109364.secondAlt : data_DllBattle_00109364.second;
    looks[2] = data_DllBattle_00109364.third;
    looks[3] = data_DllBattle_00109364.fourth;
}
}

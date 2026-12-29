#include "DllBattle/BattlePanels.h"

// Loading the pictures of a panel, and showing one of them, a line of text or a pokemon in a pane (guesses).

struct Unk_PanelSource {
    virtual void v0();
    virtual void v1();
};

// what all panels share: the strings and two pictures, 0xFFFF where there is none
struct Unk_PanelShared {
    u32 unk_0;
    void* strings;
    u8 unk_8[8];
    u32 images[2];
};

extern "C" {
extern Unk_PanelShared data_DllBattle_00104BC8;

void* f_DllBattle_00000518(void* layout, u32 pane);
u32 f_DllBattle_00000740(void* data);
void* f_DllBattle_000007E8(u32 size, void* heap, u32 a);
Unk_PanelSource* f_DllBattle_00000958(void* memory, void* heap, u32 file, u32 a);
u8 f_DllBattle_000009B8(void* data);
void f_DllBattle_00000B78(void* pictures, u32 pane, u32 a);
u32 f_DllBattle_00001740(void* pictures, void* heap, Unk_PanelSource* source, u32 a, u32 b, u32 c);
void f_DllBattle_00001748(void* pictures, u32 image, u32 pane, u32 a);
u32 f_DllBattle_00001778(u32 a, u32 kind);
u32 f_DllBattle_00001780(void* data);
void f_DllBattle_00001788(void*, u32 index, const Unk_PanelIcon* icon, u32, void* pane, u32, u32, u32);
}

//! DllBattle:0x000565E4 f_DllBattle_000565E4
extern "C" void f_DllBattle_000565E4(Unk_Panel* panel, void* layout, u32 pane) {
    void* place = f_DllBattle_00001020(layout, pane);
    u32 image = f_DllBattle_00000508(panel->unk_1C, data_DllBattle_00104BC8.images[1] == 0xFFFF
                                                        ? panel->images[3]
                                                        : data_DllBattle_00104BC8.images[1]);
    Unk_String picture;
    f_DllBattle_00001668(&picture, image, 5);
    f_DllBattle_00064AAC(place, 0, &picture);
}

//! DllBattle:0x000576A0 f_DllBattle_000576A0 set=fpreg
extern "C" void f_DllBattle_000576A0(Unk_Panel* panel, u32 pane) {
    if (data_DllBattle_00104BC8.images[1] == 0xFFFF) {
        void* memory = f_DllBattle_000007E8(0x78, panel->heap, 1);
        Unk_PanelSource* source = memory != 0 ? f_DllBattle_00000958(memory, panel->heap, 0xD5, 1) : 0;
        void* pictures = panel->unk_1C;
        void* heap = panel->unk_18;
        panel->images[3] = f_DllBattle_00001740(pictures, heap, source, 0, 1, 0);
        if (source != 0) {
            source->v1();
        }
    }
    f_DllBattle_00001748(
        panel->unk_1C,
        data_DllBattle_00104BC8.images[1] == 0xFFFF ? panel->images[3] : data_DllBattle_00104BC8.images[1], pane,
        0x10000);
    f_DllBattle_00000B78(panel->unk_1C, pane, 0x10000);
}

//! DllBattle:0x00057D98 f_DllBattle_00057D98
extern "C" void f_DllBattle_00057D98(Unk_Panel* panel, u32 pane) {
    void* memory = f_DllBattle_000007E8(0x78, panel->heap, 1);
    Unk_PanelSource* source = memory != 0 ? f_DllBattle_00000958(memory, panel->heap, 0x5F, 1) : 0;
    void* pictures = panel->unk_1C;
    void* heap = panel->unk_18;
    panel->images[1] = f_DllBattle_00001740(pictures, heap, source, 0, 1, 0);
    if (source != 0) {
        source->v1();
    }
    f_DllBattle_00001748(panel->unk_1C, panel->images[1], pane, 0x10000);
    f_DllBattle_00000B78(panel->unk_1C, pane, 0x10000);
}

//! DllBattle:0x00057E3C f_DllBattle_00057E3C
extern "C" void f_DllBattle_00057E3C(Unk_Panel* panel, u32 pane) {
    void* memory = f_DllBattle_000007E8(0x78, panel->heap, 1);
    Unk_PanelSource* source = memory != 0 ? f_DllBattle_00000958(memory, panel->heap, 0x5D, 1) : 0;
    void* pictures = panel->unk_1C;
    void* heap = panel->unk_18;
    panel->images[0] = f_DllBattle_00001740(pictures, heap, source, 0, 1, 0);
    if (source != 0) {
        source->v1();
    }
    f_DllBattle_00001748(panel->unk_1C, panel->images[0], pane, 0x10000);
    f_DllBattle_00000B78(panel->unk_1C, pane, 0x10000);
}

//! DllBattle:0x00057EE0 f_DllBattle_00057EE0 set=fpreg
extern "C" void f_DllBattle_00057EE0(Unk_Panel* panel, u32 pane) {
    if (data_DllBattle_00104BC8.images[0] == 0xFFFF) {
        void* memory = f_DllBattle_000007E8(0x78, panel->heap, 1);
        Unk_PanelSource* source = memory != 0 ? f_DllBattle_00000958(memory, panel->heap, 0xD4, 1) : 0;
        void* pictures = panel->unk_1C;
        void* heap = panel->unk_18;
        panel->images[2] = f_DllBattle_00001740(pictures, heap, source, 0, 1, 0);
        if (source != 0) {
            source->v1();
        }
    }
    f_DllBattle_00001748(
        panel->unk_1C,
        data_DllBattle_00104BC8.images[0] == 0xFFFF ? panel->images[2] : data_DllBattle_00104BC8.images[0], pane,
        0x10000);
    f_DllBattle_00000B78(panel->unk_1C, pane, 0x10000);
}

static u32 ImageOf(Unk_Panel* panel, u32 i) {
    u32 image = data_DllBattle_00104BC8.images[i];
    if (image == 0xFFFF) {
        image = panel->images[i + 2];
    }
    return image;
}

//! DllBattle:0x00058200 f_DllBattle_00058200 set=fpreg
extern "C" void f_DllBattle_00058200(Unk_Panel* panel, void* layout, u32 pane, u32 status) {
    void* place = f_DllBattle_00001020(layout, pane);
    u32 image = f_DllBattle_00000508(panel->unk_1C, ImageOf(panel, 0));
    Unk_String picture;
    f_DllBattle_00001668(&picture, image, f_DllBattle_00001778(1, status));
    f_DllBattle_00064AAC(place, 0, &picture);
}

//! DllBattle:0x00058278 f_DllBattle_00058278
extern "C" void f_DllBattle_00058278(Unk_Panel* panel, void* layout, u32 pane) {
    void* place = f_DllBattle_00001020(layout, pane);
    u32 image = f_DllBattle_00000508(panel->unk_1C, ImageOf(panel, 0));
    Unk_String picture;
    f_DllBattle_00001668(&picture, image, 5);
    f_DllBattle_00064AAC(place, 0, &picture);
}

//! DllBattle:0x000582DC f_DllBattle_000582DC
extern "C" void f_DllBattle_000582DC(Unk_Panel* panel, void* layout, u32 pane, u32 value) {
    void* place = f_DllBattle_00001020(layout, pane);
    u32 image = f_DllBattle_00000508(panel->unk_1C, ImageOf(panel, 0));
    Unk_String picture;
    f_DllBattle_00001668(&picture, image, value + 0x18);
    f_DllBattle_00064AAC(place, 0, &picture);
}

static bool ColorOf(u32 level, u32* color) {
    *color = 9;
    switch (level) {
        case 0:
            break;
        case 1:
            *color = 10;
            break;
        case 2:
            return false;
    }
    return true;
}

//! DllBattle:0x00058344 f_DllBattle_00058344
extern "C" void f_DllBattle_00058344(Unk_Panel* panel, void* layout, u32 pane, u32 level, u32 hidden) {
    u32 color;
    if (hidden == 0 && ColorOf(level, &color)) {
        f_DllBattle_000015F8(&panel->unk_4, layout, pane);
        f_DllBattle_000016B8(&panel->unk_4, layout, pane, data_DllBattle_00104BC8.strings, color);
    } else {
        f_DllBattle_000015E8(&panel->unk_4, layout, pane);
    }
}

//! DllBattle:0x000583B8 f_DllBattle_000583B8 set=fpreg
extern "C" void f_DllBattle_000583B8(Unk_Panel* panel, u32 index, void* layout, u32 pane, void* data) {
    u32 species = f_DllBattle_00000740(data);
    u32 form = f_DllBattle_000009B8(data);
    u32 gender = f_DllBattle_00001780(data);
    s32 d = f_DllBattle_00000850(data, 2);
    if (panel->icons[index].species != species || panel->icons[index].form != form ||
        panel->icons[index].gender != gender || panel->icons[index].unk_5 != d) {
        panel->icons[index].species = species;
        panel->icons[index].form = form;
        panel->icons[index].gender = gender;
        panel->icons[index].unk_5 = d;
        panel->icons[index].unk_4 = 0;
        panel->icons[index].unk_8 = 0;
        f_DllBattle_00001788(panel->unk_38, index, &panel->icons[index], 0, f_DllBattle_00000518(layout, pane), 0, 0,
                             0);
    }
}

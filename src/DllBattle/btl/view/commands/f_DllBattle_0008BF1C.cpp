// file: src/DllBattle/btl/view/commands/f_DllBattle_0008BF1C.cpp
#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that colour a pane of a sheet and that move the things of a slot (guesses).
struct Unk_Colour {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};

struct Unk_Paint {
    u8 unk_0[0x10];
    Unk_Colour first;
    Unk_Colour second;
};

struct Unk_SheetFile {
    u8 unk_0[0x80];
    void* sheets;
};

struct Unk_Sheet {
    Unk_SheetFile* file;
    u32 index;
    void* layout;
};

struct Unk_SheetView {
    u8 unk_0[0x418];
    Unk_Sheet* sheets[13];
};

extern "C" {
void* f_DllBattle_00000508(void* sheets, u32 index);
void* f_DllBattle_00000510(void* sheet, const char* name);
void* f_DllBattle_00000518(void* layout, void* pane);
Unk_Paint* f_DllBattle_00000528(void* pane);
void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);
}

static void* FindPane(Unk_Sheet* sheet, const char* name) {
    void* found = f_DllBattle_00000510(f_DllBattle_00000508(sheet->file->sheets, sheet->index), name);
    void* layout = sheet->layout;
    return f_DllBattle_00000518(layout, found);
}

//! DllBattle:0x0008BF1C f_DllBattle_0008BF1C set=fpreg
extern "C" void f_DllBattle_0008BF1C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_SheetView* me = static_cast<Unk_SheetView*>(work);
    u32 slot = args->slot;
    s32 rgb[4];
    char name[20] = {0};
    f_DllBattle_00000578(in, &rgb[0], 1);
    f_DllBattle_00000578(in, &rgb[1], 1);
    f_DllBattle_00000578(in, &rgb[2], 1);
    f_DllBattle_00001C90(in, name, 16, 1);
    Unk_Sheet* sheet = me->sheets[slot];
    if (sheet != 0) {
        void* pane = FindPane(sheet, name);
        Unk_Colour colour = f_DllBattle_00000528(pane)->second;
        colour.r = rgb[0];
        colour.g = rgb[1];
        colour.b = rgb[2];
        f_DllBattle_00000528(pane)->second = colour;
    }
}

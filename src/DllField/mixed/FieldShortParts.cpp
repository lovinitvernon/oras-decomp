#include "types.h"

// Short functions of the map code with a page or a list of parts.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 unk_B7;

    void SetVisible(bool visible) { unk_B7 = (unk_B7 & 0xFE) | visible; }
};

class Unk_BoardPart {
public:
    virtual ~Unk_BoardPart();
};

struct Unk_Board {
    Unk_Pane* GetPane(u32 id);

    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x10];
    Unk_BoardPart* unk_3C;
};

struct Unk_NodePart {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[4];
    u32 unk_C;
    u8 pad_10[4];
    u32 unk_14;
    u32 unk_18;
    u8 unk_1C[0x140];
};

struct Unk_NodeParts {
    u32 GetState(u32 index) const { return unk_D8[index].unk_4; }

    u8 pad_0[0xD8];
    Unk_NodePart* unk_D8;
    u32 unk_DC;
};

extern const u32 data_DllField_000FBEBC[];

extern "C" {
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_00074158(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000520(void* a0, u32 a1);
}

inline Unk_Pane* Unk_Board::GetPane(u32 id) { return f_DllField_00001300(unk_28, id); }

//! DllField:0x0008DC1C f_DllField_0008DC1C
extern "C" void f_DllField_0008DC1C(Unk_NodeParts* parts, u32 index) {
    if (index < parts->unk_DC && parts->unk_D8[index].unk_0 != 0 && parts->GetState(index) != 2) {
        Unk_NodePart* part = &parts->unk_D8[index];
        if (part->unk_4 != 0) {
            part->unk_4 = 2;
        } else {
            part->unk_C = 0;
            part->unk_14 = 0;
            part->unk_18 = 0;
            part->unk_0 = 0;
            f_DllField_00000520(part->unk_1C, 0x140);
        }
    }
}

//! DllField:0x000AF8B0 f_DllField_000AF8B0 set=fpreg
extern "C" bool f_DllField_000AF8B0(void* page, u32 index) {
    if (index != 0) {
        f_DllField_00074158(page, 0, 0x27, data_DllField_000FBEBC[index]);
        f_DllField_0007412C(page, 0, 0x27, 1);
        return true;
    }
    f_DllField_0007412C(page, 0, 0x27, 0);
    return true;
}

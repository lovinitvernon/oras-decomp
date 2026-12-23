#include "types.h"

// Gives a pane of one of several layouts another texture. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Textures;
struct Unk_Material;

struct Unk_TextureInfo {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u8 unk_10;
};

struct Unk_TextureMap {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u32 unk_10_0 : 8;
    u32 unk_10_8 : 4;
    u32 unk_10_12 : 20;
};

struct Unk_Pane {
    u8 pad_0[0x4D];
    u8 m_flags;
};

struct Unk_Layout {
    Unk_Material* m_material;
    u32 unk_4;
};

struct Unk_Layouts {
    u8 pad_0[8];
    Unk_Textures* m_textures;
    u8 pad_C[0x10];
    Unk_Layout* m_layouts;
};

Unk_Pane* sub_004C8A18(Unk_Material* material, u32 index);
void* sub_004C90C4(Unk_Textures* textures, u32 index);
void sub_004C8FF0(Unk_TextureInfo* info, void* texture, u32 a2);
Unk_TextureMap* sub_004BE898(const Unk_Pane* pane);  // the pointer at +0x34 (the linker wrote its load over the call)
void sub_00325A64(Unk_TextureMap* map);

//! 0x0036154C sub_0036154C set=fpreg
void sub_0036154C(Unk_Layouts* layouts, u32 layout, u32 paneIndex, u32 texture, u32 a4) {
    Unk_Pane* pane = sub_004C8A18(layouts->m_layouts[layout].m_material, paneIndex);
    Unk_TextureInfo info;
    sub_004C8FF0(&info, sub_004C90C4(layouts->m_textures, texture), a4);
    Unk_TextureMap* map = sub_004BE898(pane);
    map->unk_0 = info.unk_0;
    map->unk_4 = info.unk_4;
    map->unk_8 = info.unk_8;
    map->unk_A = info.unk_A;
    map->unk_C = info.unk_C;
    map->unk_E = info.unk_E;
    map->unk_10_8 = info.unk_10;
    sub_00325A64(map);
    pane->m_flags &= 0xFB;
}

// file: src/DllField/field/subscreen/shared/f_DllField_00071C38.cpp
#include "types.h"

// Gives a pane of one of several layouts another texture. All names are guesses.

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

struct Unk_Row {
    u32 m_texture;
    u8 pad_4[0x10];
};

struct Unk_Layouts {
    u8 pad_0[4];
    Unk_Textures** m_textures;
    u8 pad_8[0x14];
    Unk_Row m_rows[6];  // the count is a guess
    u8 pad_94[4];
    Unk_Layout m_layouts[1];
};

extern "C" Unk_Pane* f_DllField_00003C28(Unk_Material* material, u32 index);
extern "C" void* f_DllField_00003E20(Unk_Textures* textures, u32 index);
extern "C" void f_DllField_00003E28(Unk_TextureInfo* info, void* texture, u32 a2);
extern "C" Unk_TextureMap* f_DllField_00003E30(const Unk_Pane* pane);  // the pointer at +0x34
extern "C" void f_DllField_00003E38(Unk_TextureMap* map);

//! DllField:0x00071C38 f_DllField_00071C38 set=fpreg
extern "C" void f_DllField_00071C38(Unk_Layouts* layouts, u32 layout, u32 paneIndex, u32 row, u32 a4) {
    Unk_Pane* pane = f_DllField_00003C28(layouts->m_layouts[layout].m_material, paneIndex);
    Unk_TextureInfo info;
    f_DllField_00003E28(&info, f_DllField_00003E20(*layouts->m_textures, layouts->m_rows[row].m_texture), a4);
    Unk_TextureMap* map = f_DllField_00003E30(pane);
    map->unk_0 = info.unk_0;
    map->unk_4 = info.unk_4;
    map->unk_8 = info.unk_8;
    map->unk_A = info.unk_A;
    map->unk_C = info.unk_C;
    map->unk_E = info.unk_E;
    map->unk_10_8 = info.unk_10;
    f_DllField_00003E38(map);
    pane->m_flags &= 0xFB;
}

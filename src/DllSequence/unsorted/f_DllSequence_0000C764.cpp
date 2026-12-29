// file: src/main/unsorted/f_DllSequence_0000C764__DllSequence_0x0000C764.cpp
#include "Unk_Vector3.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

struct Mtx34 {
    f32 m[3][4];
};

struct Mtx33 {
    f32 m[3][3];
};

struct Unk_DrawModel {
    u8 pad_0[0x30];
    u8 m_edge;
};

struct Unk_SeqHeaps {
    u32 unk_0;
    void* m_heap;
};

// a pokemon the sequence shows
struct Unk_SeqPoke {
    u16 m_number;
    u8 m_form;
};

// what the commands share
struct Unk_SeqSystem {
    void* m_heap;
    void* unk_4;
    Unk_SeqHeaps* m_allocator;
    void* m_scene;
    void* m_camera;
    void* m_viewport;
    u8 pad_18[0x10];
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    void* m_layout;
    u8 pad_3C[0x8];
    Unk_SeqPoke* m_pokes;
    u8 pad_48[4];
    void* unk_4C;
    u8 pad_50[0x30];
    void* unk_80;
    u8 pad_84[0x10];
    bool unk_94;
    u8 pad_95[0xAB];
    u32 unk_140;
    u8 pad_144[0x2C];
    Unk_DrawModel* unk_170;
    void* unk_174;
    u32 unk_178;
    u32 unk_17C;
    u32 unk_180;
    u32 unk_184;
    u8 pad_188[0xE6];
    bool unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    u8 pad_272[0xE];
    void* unk_280;
};

// a model an entry shows
class Unk_SeqModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 FindNode(const char* name);
    virtual void vf24();
    virtual void GetNodeMatrix(u32 node, Mtx34* out);
};

// what a pokemon's portrait looks like
struct Unk_SeqPlace {
    u8 pad_0[0x24];
    f32 unk_24;
    f32 unk_28;
};

// a pokemon's model
struct Unk_SeqPokeModel {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x50];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    u8 pad_24C[0x28];
    Unk_SeqPlace m_place;
    u8 pad_2A0[0x97];
    bool m_changed;

    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
        m_changed = true;
    }
    void SetTurn(f32 angle) {
        m_rotation.y = angle;
        m_changed = true;
    }
};

// what a command works on: one of these is set
struct Unk_SeqEntry {
    void* m_trainer;
    void* unk_4;
    Unk_SeqModel* m_model;
    Unk_SeqPokeModel* m_pokeModel;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_SeqCommand {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_SeqSystem* m_system;
    Unk_SeqEntry* m_entries;
    u32 unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
};

// where a layout takes its files from
struct Unk_LayoutSource {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// how a layout is set up
struct Unk_LayoutSetting {
    u32 unk_0;
    u32* unk_4;
    s32 unk_8;
    s32 unk_C;
    u8 unk_10;
    u8 unk_11;
};

struct Unk_LayoutSetup {
    u32 unk_0;
    Unk_LayoutSetting unk_4;
};

extern "C" {
void f_DllSequence_000004C0(void* layout, u32 pane, u32 on);
void* f_DllSequence_000004C8(void* layout, u32 pane);
void f_DllSequence_000004D0(void* pane, s32 on);
void f_DllSequence_000004E0(void* layout, Unk_LayoutSource* sources, u32 count, u32 d, u32 e, u32 f, u32 g);
u32 f_DllSequence_000004E8(void* layout, u32 pane);
void* f_DllSequence_000004F0(void* layout);
void f_DllSequence_000004F8(void* a, u32 b, u32 c);
}
void f_DllSequence_00000500(void* layout, Unk_LayoutSetup* setup, u32 pane, u32 d, u32 e, u32 f);
void f_DllSequence_00000508(void* pane, u16 b);

// a movie: its size can be asked
class Unk_SeqMovie {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 GetWidth();
    virtual s32 GetHeight();
};

struct Unk_TextPane {
    u8 pad_0[0xEC];
    f32 unk_EC;
};

struct Unk_WindowPane {
    u8 pad_0[0x48];
    f32 unk_48;
    f32 unk_4C;
};

struct Unk_SeqText {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
};

extern "C" {
struct Unk_WindowData {
    u8 pad_0[0x2E0];
    Unk_LayoutSource m_source;
    u8 pad_2F4[4];
    Unk_LayoutSetting m_setting;
};
extern const Unk_WindowData data_DllSequence_00015400;
void f_DllSequence_00000868(u32, void*);
void f_DllSequence_00000870();
Unk_SeqMovie* f_DllSequence_00000878();
Unk_TextPane* f_DllSequence_00000880(void* pane, u32);
Unk_WindowPane* f_DllSequence_00000888(void* pane, u32);
s32 f_DllSequence_00000890(void* text, Unk_SeqMovie* font, f32 width, s32* lines);
}

//! DllSequence:0x0000C764 f_DllSequence_0000C764 set=fpreg
struct Unk_CommandTenjiWindowDisp : Unk_SeqCommand {
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
};

extern "C" void f_DllSequence_0000C764(Unk_CommandTenjiWindowDisp* self) {
    Unk_LayoutSetup setup;
    Unk_LayoutSource source = data_DllSequence_00015400.m_source;
    source.unk_0 = self->m_system->unk_280;
    self->unk_30 = 0;
    setup.unk_4 = data_DllSequence_00015400.m_setting;
    setup.unk_0 = self->unk_2C;
    setup.unk_4.unk_11 = self->m_system->unk_271;
    if (self->m_system->unk_26E) {
        return;
    }
    Unk_SeqText* text = reinterpret_cast<Unk_SeqText*>(self->m_system->unk_140);
    f_DllSequence_00000868(text->unk_4, text->unk_8);
    f_DllSequence_00000870();
    f_DllSequence_000004E0(self->m_system->m_layout, &source, 1, 1, self->m_system->unk_140, 1, 0x10000);
    f_DllSequence_000004F8(f_DllSequence_000004F0(self->m_system->m_layout),
                           f_DllSequence_000004E8(self->m_system->m_layout, self->unk_2C), 0x10000);
    f_DllSequence_00000500(self->m_system->m_layout, &setup, self->unk_2C, 1, 0, 0);
    f_DllSequence_000004D0(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0);
    f_DllSequence_000004C0(self->m_system->m_layout, self->unk_2C, 0);
    f_DllSequence_00000508(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0x10);
    self->m_system->unk_26E = true;
    Unk_SeqMovie* movie = f_DllSequence_00000878();
    Unk_TextPane* words = f_DllSequence_00000880(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 0);
    Unk_WindowPane* window = f_DllSequence_00000888(f_DllSequence_000004C8(self->m_system->m_layout, self->unk_2C), 2);
    s32 lines;
    s32 width = f_DllSequence_00000890(*reinterpret_cast<void**>(self->m_system->unk_4C), movie, movie->GetWidth(), &lines);
    f32 height = static_cast<f32>(movie->GetHeight()) * lines + words->unk_EC * (lines - 1);
    f32 wide = movie->GetWidth() + width;
    f32 high = movie->GetHeight() * 2 + height;
    window->unk_48 = wide;
    window->unk_4C = high;
}

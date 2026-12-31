// file: src/main/unsorted/_ZN9xy_system8sequence41CommandPokeModelFrameCreateByPokSizeGroup3vf8Ev__DllSequence_0x000129A8.cpp
#include "Unk_Vector3.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

struct Mtx34 {
    f32 m[3][4];
};

struct Mtx33 {
    f32 m[3][3];
};

class Unk_AnimeCamera;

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
    u8 pad_48[0x38];
    void* unk_80;
    u8 pad_84[0x10];
    bool unk_94;
    u8 pad_95[0xAB];
    u32 unk_140;
    u8 pad_144[0x2C];
    Unk_DrawModel* unk_170;
    Unk_AnimeCamera* unk_174;
    s32 m_width;
    s32 m_height;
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
    u8 pad_338[0xBC];
    u8 m_sizeGroup;

    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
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
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_00000930(void* memory);
Unk_DrawModel* f_DllSequence_00000A38(void* memory);
}

struct Unk_AnimeOptions {
    bool unk_0;
    u32 unk_4;
    u32 unk_8;
};

// a camera that is moved by a file
class Unk_AnimeCamera {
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
    virtual void Load(void* heap, void* allocator, void* file, u32 number, Unk_AnimeOptions* options);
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
    virtual void vf23();
    virtual void vf24();
    virtual void SetUp(void* allocator, const Vec3& target, const Vec3& position, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, u32 g);

    Unk_AnimeCamera* Get() { return m_target != 0 ? m_target : this; }

    u8 pad_4[0x90];
    Unk_AnimeCamera* m_target;
};

extern "C" {
void f_DllSequence_00000A40(Unk_AnimeCamera* camera, f32 aspect);
extern const f32 data_005A56FC;
extern const f32 data_005A5700;
extern const f32 data_005A5704;
extern const f32 data_005A5708;
extern const u32 data_005A570C;
}

extern "C" {
void f_DllSequence_00000220(u32, u32, u32);
void f_DllSequence_00000A50(Unk_DrawModel* draw, u32 a, s32 left, s32 top, s32 right, s32 bottom, u32 b);
void f_DllSequence_00000A58(Unk_DrawModel* draw, Unk_SeqPokeModel* model);
}

struct Unk_FrameSize {
    s32 m_width;
    s32 m_height;
};

//! DllSequence:0x000129A8 _ZN9xy_system8sequence41CommandPokeModelFrameCreateByPokSizeGroup3vf8Ev set=fpreg
namespace xy_system {
namespace sequence {
class CommandPokeModelFrameCreateByPokSizeGroup : public Unk_SeqCommand {
public:
    void vf8();

    u32 unk_28;
    u32 unk_2C;
    Unk_FrameSize m_small;
    Unk_FrameSize m_middle;
    Unk_FrameSize m_large;
    s32 m_x;
    s32 m_y;
};

void CommandPokeModelFrameCreateByPokSizeGroup::vf8() {
    if (m_system->unk_170 != 0) {
        f_DllSequence_00000220(0, 0, 0);
    }
    void* draw = f_DllSequence_00000248(0x94, m_system->m_heap);
    m_system->unk_170 = draw != 0 ? f_DllSequence_00000A38(draw) : 0;
    void* memory = f_DllSequence_00000248(0xB0, m_system->m_allocator->m_heap);
    Unk_AnimeCamera* camera = static_cast<Unk_AnimeCamera*>(memory != 0 ? f_DllSequence_00000930(memory) : 0);
    m_system->unk_174 = camera;
    camera->SetUp(m_system->m_allocator, Unk_Vector3(0.0f, 0.0f, 0.0f), Unk_Vector3(0.0f, 0.0f, 0.0f), 0.1f, data_005A56FC,
                  data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
    f_DllSequence_00000A40(m_system->unk_174->Get(), 1.6666666f);
    Unk_SeqPokeModel* model = m_entries[m_index].m_pokeModel;
    Unk_FrameSize size;
    switch (model->m_sizeGroup) {
        case 0:
            size = m_small;
            break;
        case 1:
            size = m_middle;
            break;
        case 2:
            size = m_large;
            break;
        default:
            size = m_middle;
            f_DllSequence_00000220(0, 0, 0);
            break;
    }
    f_DllSequence_00000A50(m_system->unk_170, m_system->unk_270, m_x - size.m_width / 2, m_y - size.m_height / 2,
                           m_x + size.m_width / 2, m_y + size.m_height / 2, 0);
    f_DllSequence_00000A58(m_system->unk_170, model);
    m_system->m_width = size.m_width;
    m_system->m_height = size.m_height;
    if (m_system->unk_94) {
        m_system->unk_170->m_edge = 0;
    }
}
}
}

#ifndef DLLSEQUENCE_COMMAND_H
#define DLLSEQUENCE_COMMAND_H

#include "Vec3.h"
#include "types.h"

// The commands of a sequence, xy_system::sequence::Command*: each is active from one frame to another and
// works on one entry of a list. The class names of the commands are the game's (vtables.csv); every other
// name is a guess: only the offsets, the types, the calls and the order of the virtual functions are the game's.

inline Vec3 operator*(const Vec3& v, f32 n) {
    Vec3 result;
    result.x = v.x * n;
    result.y = v.y * n;
    result.z = v.z * n;
    return result;
}

inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    Vec3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

// a model an entry shows
class Unk_CommandModel {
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
    virtual void Remove(void* scene);
    virtual void vf12();
    virtual void vf13();
    virtual void Show(bool on);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void SetVisible(bool visible);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void Advance(u32 slot, f32 frames);
};

// a pokemon's model
struct Unk_PokeModel {
    u8 pad_0[0x1D4];
    void* unk_1D4;
    u8 pad_1D8[0x50];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    Vec3 m_scale;
    u8 pad_258[0xDF];
    bool m_changed;

    void SetPosition(const Vec3& position) {
        m_position = position;
        m_changed = true;
    }
    void SetRotation(const Vec3& rotation) {
        m_rotation = rotation;
        m_changed = true;
    }
    void SetScale(const Vec3& scale) {
        m_scale = scale;
        m_changed = true;
    }
};

struct Unk_Trainer;

// what a command works on: one of these is set
struct Unk_CommandEntry {
    Unk_Trainer* m_trainer;
    Unk_CommandModel* m_fieldModel;
    Unk_CommandModel* m_model;
    Unk_PokeModel* m_pokeModel;
    u32 unk_10;
    void* m_sound;

    void SetTrainer(Unk_Trainer* trainer) { m_trainer = trainer; }
    void SetModel(Unk_CommandModel* model) { m_model = model; }
    void SetPokeModel(Unk_PokeModel* model) { m_pokeModel = model; }
};

class Unk_Deletable {
public:
    virtual ~Unk_Deletable();
};

// a pokemon the sequence shows, 0xC bytes
struct Unk_PokeRecord {
    u16 m_number;
    u8 m_form;
    u8 pad_3[2];
    bool unk_5;
    u8 pad_6[6];
};

class Unk_Camera {
public:
    virtual ~Unk_Camera();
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
    virtual void SetPosition(const Vec3& position);
    virtual void SetTarget(const Vec3& target);
};

class Unk_Light {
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
    virtual void Advance(f32 frames);
};

struct Unk_LightList {
    void* m_names;
    Unk_Light** m_lights;
};

struct Unk_Heaps {
    u32 unk_0;
    void* unk_4;
};

struct Unk_Shared {
    u8 pad_0[0x18];
    u32 unk_18;
};

// what the commands share
struct Unk_CommandSystem {
    void* m_heap;
    void* unk_4;
    Unk_Heaps* unk_8;
    void* m_scene;
    Unk_Camera* m_camera;
    u8 pad_14[0x4];
    u32 unk_18;
    void* unk_1C;
    u8 pad_20[0x18];
    void* m_layout;
    u8 pad_3C[0x4];
    Unk_Shared* unk_40;
    Unk_PokeRecord* m_pokes;
    u8 pad_48[0x4];
    void** m_strings;
    u8 pad_50[0x4];
    Vec3* m_positions;
    u8 pad_58[0x4];
    void* unk_5C;
    u8 pad_60[0xC];
    void* unk_6C;
    u8 pad_70[0x8];
    u32 unk_78;
    u8 pad_7C[0x4];
    void* unk_80;
    u8 pad_84[0xA8];
    void* m_motionBlur;
    u8 pad_130[0x8];
    Unk_Camera* m_firstCamera;
    void* unk_13C;
    u8 pad_140[0x4];
    s32 m_music;
    bool unk_148;
    u8 pad_149[0x3];
    u8 unk_14C[0x14];
    Unk_LightList m_lightList;
    u8 pad_168[0x8];
    void* unk_170;
    Unk_Deletable* unk_174;
    u8 pad_178[0x10];
    u8 m_depthOfField[0x1C];
    void* unk_1A4;
    u8 pad_1A8[0xC0];
    void* unk_268;
    bool unk_26C;
    bool unk_26D;
    bool unk_26E;
    s8 unk_26F;
    u8 pad_270[0xC];
    void* unk_27C;
    void* unk_280;
    void* unk_284;
    u8 pad_288[0x2];
    bool unk_28A;
    u8 pad_28B[0x1];
    void* unk_28C;
    u8 pad_290[0x8];
    void* unk_298;
    u8 pad_29C[0x24];
    f32 unk_2C0;
    u8 pad_2C4[0x10];
    void* unk_2D4;
    s32 m_frame;
    u8 pad_2DC[0xC];
    void* unk_2E8;
    u8 pad_2EC[0xC];
    void* unk_2F8;
    u8 pad_2FC[0x4];
    u32 unk_300;
    bool unk_304;
    bool unk_305;
};

class Unk_Command {
public:
    virtual ~Unk_Command();
    virtual void Read(void* reader);
    virtual void Create();
    virtual void vf4();
    virtual void vf5();
    virtual void Start();
    virtual void Delete();
    virtual void vf8();
    virtual void vf9();

    // calls Start() the first time only
    void StartOnce() {
        if (!m_started) {
            Start();
            m_started = true;
        }
    }

    // the frames since the command began, or -1 before
    s32 GetFrame() const { return m_firstFrame <= m_system->m_frame ? m_system->m_frame - m_firstFrame : -1; }
    Unk_CommandEntry* GetEntry() const { return &m_entries[m_index]; }

    u32 unk_4;
    u32 unk_8;
    Unk_CommandSystem* m_system;
    Unk_CommandEntry* m_entries;
    u8* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started; // the derived classes' fields begin right after it, at +0x2B
};

#endif

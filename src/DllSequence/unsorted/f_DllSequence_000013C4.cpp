// file: src/main/unsorted/f_DllSequence_000013C4__DllSequence_0x000013C4.cpp
#include "Unk_Vector3.h"
#include "types.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

class Unk_FieldModel {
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
    virtual void SetPosition(const Vec3& position);
    virtual void GetPosition(Vec3* position);
    virtual void SetRotation(const Vec3& rotation);
};

struct Unk_Matrix {
    f32 m[3][4];
};

class Unk_Model {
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
    virtual s32 FindJoint(const char* name);
    virtual void vf24();
    virtual void GetJointMatrix(s32 joint, Unk_Matrix* matrix);
};

struct Unk_PokeModel {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;

    Vec3 GetPosition() const { return m_position; }
    Vec3 GetRotation() const { return m_rotation; }
};

struct Unk_Trainer;
struct Unk_Effect;

struct Unk_Entry {
    Unk_Trainer* m_trainer;
    Unk_FieldModel* m_fieldModel;
    Unk_Model* m_model;
    Unk_PokeModel* m_pokeModel;
    Unk_Effect* m_effect;
    void* m_sound;
};

class Unk_Light;
struct Unk_LightList {
    void* m_names;
    Unk_Light** m_lights;
    s32 m_count;
    u32 unk_C;
};

struct Unk_PokeSlot {
    s32 m_index;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_System {
    void* m_heap;
    void* unk_4;
    void* unk_8;
    void* m_scene;
    void* m_camera;
    u8 pad_14[0x4];
    s32 unk_18;
    u32 unk_1C;
    s32 unk_20;
    u32 unk_24;
    u8 pad_28[0x44];
    void* unk_6C;
    u8 pad_70[0x10];
    void* unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    u32 unk_90;
    u8 pad_94[0x4];
    Unk_PokeSlot m_slots[6];
    u8 pad_F8[0x68];
    Unk_LightList m_lightList;
};

class Unk_Command {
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

    u32 unk_4;
    u32 unk_8;
    Unk_System* m_system;
    Unk_Entry* m_entries;
    void* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

struct Unk_Items {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

// an animation made from a resource
class Unk_Anim {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Create(void* heaps, void* scene, void* resource, u32 index);
};

class t_DllSequence_00000588 : public Unk_Anim {
public:
    t_DllSequence_00000588();
    u8 unk_4[0xC];
};
class t_DllSequence_00000598 : public Unk_Anim {
public:
    t_DllSequence_00000598();
    u8 unk_4[0x18];
};
class t_DllSequence_000005A8 : public Unk_Anim {
public:
    t_DllSequence_000005A8();
    u8 unk_4[0xC];
};

extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
}

inline void* operator new(u32 size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](u32 size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

//! DllSequence:0x000013C4 f_DllSequence_000013C4 set=fpreg
// one of the four parts of the start parameters
class t_DllSequence_00000D00 {
public:
    t_DllSequence_00000D00();
    u8 unk_0[0xD];
};

struct Unk_SeqInfo {
    u32 unk_0;
    u32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    u32 unk_18;
    Unk_SeqInfo() : unk_0(0), unk_4(0), unk_8(-1), unk_C(-1), unk_10(-1), unk_14(-1), unk_18(0) {}
};

extern "C" void* memset(void* to, int value, u32 size);
struct Unk_WaveTail {
    u32 unk_0;
    u32 unk_4;
    u8 unk_8;
    s8 unk_9;
    u8 pad_A[6];
    Unk_WaveTail() : unk_0(0), unk_4(0), unk_8(0), unk_9(-1) {}
};

struct Unk_WaveInfo {
    u16 unk_0;
    u16 unk_2;
    t_DllSequence_00000D00 unk_4[4];
    f32 unk_38;
    u8 unk_3C;
    u8 unk_3D[2];
    u8 unk_3F;
    Unk_WaveInfo() : unk_0(0), unk_2(0), unk_38(1.0f), unk_3C(0x7F), unk_3F(0) { memset(unk_3D, 0, sizeof(unk_3D)); }
};

struct Unk_StartInfo {
    u32 m_flags;
    u32 unk_4;
    u32 unk_8;
    s32 m_player;
    u32 unk_10;
    u32 unk_14;
    Unk_SeqInfo m_sequence;
    Unk_WaveInfo m_wave;
    Unk_WaveTail m_tail;
    u32 unk_84;
    Unk_StartInfo() : m_flags(0), unk_84(0) {}
};

class Unk_Command3DPlay : public Unk_Command {
public:
    u32 m_sound;
    s32 m_player;
    u32 unk_34;
    u32 unk_38;
    s32 m_volume;
};
extern "C" void f_DllSequence_000001F0(u32 id, u32 sound, Unk_StartInfo* info);
extern "C" void f_DllSequence_000001F8(u32 id, f32 volume);
extern "C" void f_DllSequence_00000200(u32 id, f32 pitch);
extern "C" void f_DllSequence_00000208(u32 id, f32 pan);
extern "C" void f_DllSequence_000013C4(Unk_Command3DPlay* self) {
    Unk_StartInfo info;
    info.m_flags = 0;
    if (self->m_player != -1) {
        info.m_flags = 2;
        info.m_player = self->m_player;
    }
    Unk_Vector3 position(0.0f, 0.0f, 0.0f);
    f_DllSequence_000001F0(self->m_index & 0xFF, self->m_sound, &info);
    f_DllSequence_000001F8(self->m_index & 0xFF, self->m_volume * (1.0f / 127.0f));
    f_DllSequence_00000200(self->m_index & 0xFF, 1.0f);
    f_DllSequence_00000208(self->m_index & 0xFF, 0.0f);
}

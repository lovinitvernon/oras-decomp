// file: src/main/unsorted/f_DllBattle_0007F270__DllBattle_0x0007F270.cpp
#include "types.h"
// Every name is a guess; only the offsets, the values and the calls are the game's.

struct Unk_Args { u8 pad_0[0xC]; u32 voice; };
extern "C" {
void f_DllBattle_00000578(void* reader, s32* to, u32 count);
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x0007F270 f_DllBattle_0007F270 set=fpreg
struct Unk_Voice { u8 pad_0[0xD9]; bool isHeld; void SetHeld(s32 on) { isHeld = on; } };
class Unk_Scene {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual bool IsSilent();

    u8 pad_4[0x470];
    Unk_Voice* voices[6];
    u8 pad_48C[0x25C];
    u16 kind;
};
class t_DllBattle_00002188 { public: t_DllBattle_00002188(); u8 unk_0[0xD]; };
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
    t_DllBattle_00002188 unk_4[4];
    f32 unk_38;
    u8 unk_3C;
    u8 unk_3D[2];
    u8 unk_3F;
    Unk_WaveInfo() : unk_0(0), unk_2(0), unk_38(1.0f), unk_3C(0x7F), unk_3F(0) { memset(unk_3D, 0, sizeof(unk_3D)); }
};
struct Unk_StartInfo {
    u32 flags;
    u32 unk_4;
    u32 unk_8;
    s32 player;
    u32 unk_10;
    u32 unk_14;
    Unk_SeqInfo sequence;
    Unk_WaveInfo wave;
    Unk_WaveTail tail;
    u32 unk_84;
    Unk_StartInfo() : flags(0), unk_84(0) {}
};
extern "C" {
void f_DllBattle_00001C28(u32 voice, u32 sound, const Unk_StartInfo* info);
void f_DllBattle_00001C30(u32 voice, f32 volume);
void f_DllBattle_00001C38(u32 voice, f32 pitch);
void f_DllBattle_00001C40(u32 voice, f32 pan);
}
static u32 GetSound(const Unk_Scene* scene, u32 sound) {
    if (sound == 0xD0261) {
        switch (scene->kind) {
        case 1: return 0xD0264;
        case 2: return 0xD0263;
        case 3: return 0xD0262;
        case 4: return 0xD0261;
        default: return 0xD0265;
        }
    }
    return sound;
}
static f32 GetPitch(s32 value) {
    if (value >= 0) {
        return 1.0f + value * (1.0f / 127.0f);
    }
    return 0.5f + (value + 127) * 0.5f * (1.0f / 127.0f);
}
static void Play(Unk_Scene* scene, u32 voice, const s32& sound, const s32& player, const s32& volume, const s32& pan, const s32& pitch, const s32& isHeld) {
    Unk_StartInfo info;
    if (player != -1) {
        info.player = player;
        info.flags = 2;
    }
    if (!scene->IsSilent()) {
        f32 speed = GetPitch(pitch);
        f32 level = volume;
        f32 side = pan;
        level *= 1.0f / 127.0f;
        side *= 1.0f / 127.0f;
        f_DllBattle_00001C28(static_cast<u8>(voice), sound, &info);
        f_DllBattle_00001C30(static_cast<u8>(voice), level);
        f_DllBattle_00001C38(static_cast<u8>(voice), speed);
        f_DllBattle_00001C40(static_cast<u8>(voice), side);
    }
    scene->voices[voice]->SetHeld(isHeld != 0);
}
extern "C" void f_DllBattle_0007F270(void* reader, Unk_Scene* scene, const Unk_Args* args) {
    s32 pan;
    s32 player;
    s32 volume;
    s32 sound;
    s32 pitch;
    s32 isHeld;
    u32 voice = args->voice;
    f_DllBattle_00000578(reader, &sound, 1);
    f_DllBattle_00000578(reader, &player, 1);
    f_DllBattle_00000578(reader, &volume, 1);
    f_DllBattle_00000578(reader, &pan, 1);
    f_DllBattle_00000578(reader, &pitch, 1);
    f_DllBattle_00000578(reader, &isHeld, 1);
    if (voice >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (sound == 0) {
        sound = 0xD0038;
    }
    sound = GetSound(scene, sound);
    Play(scene, voice, sound, player, volume, pan, pitch, isHeld);
}

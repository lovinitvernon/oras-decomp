// file: src/main/unsorted/sub_003F8154__0x003F8154.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Class names that are an address are the game's functions; every other name is a guess.
typedef unsigned long long u64;

//! 0x003F8154 sub_003F8154 set=fpreg
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_002FF2F8(void* memory);
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_0019C6F0(void* scene);
extern "C" u32 sub_0019C6F8(void* scene);
extern "C" u32 sub_0019C700(void* sound);
extern "C" void sub_0019C6E8(void* sound);
extern "C" void sub_003F6A88(void* self);
extern "C" void sub_0019C710();
extern "C" void sub_0019C718();
extern "C" void sub_0019C720();
void sub_0019C630(void* a0, const Vec3& a1, const Vec3& a2, u32 a3, f32 a4);
class Unk_Scene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Delete();
};
class t_0019C708 {
public:
    ~t_0019C708();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u32 unk_0;
};
struct Unk_Buffer {
    ~Unk_Buffer() {
        if (data != 0) {
            sub_002FF2F8(data - 8);
        }
    }
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u8 pad_0[0x2C];
    u8* data;
};
struct Unk_Flags {
    u32 bits;
    bool Has(u32 mask) const { u32 missing = mask & ~bits; return missing == 0; }
    void Set(u32 clear, u32 set) { bits = (bits & ~clear) | set; }
    void Clear(u32 mask) { bits &= ~mask; }
};
struct Unk_Demo {
    u8 pad_0[0x36A4];
    void* unk_36A4;
    u16 unk_36A8;
    u8 pad_36AA[6];
    Unk_Flags flags;    // 0x36B0
    u8 pad_36B4[8];
    Unk_Scene* scene;   // 0x36BC
    t_0019C708* sound;  // 0x36C0
    u8 pad_36C4[0x45C];
    Unk_Buffer* buffer; // 0x3B20
    void* first;        // 0x3B24
    void* second;       // 0x3B28
};
static inline void FreeBlock(void*& memory) {
    if (memory != 0) {
        sub_002FF2F8(memory);
        memory = 0;
    }
}
static inline void Finish(Unk_Demo* self) {
        sub_003F6A88(self);
        if (self->scene != 0) {
            self->scene->Delete();
        }
        self->scene = 0;
        delete self->sound;
        self->sound = 0;
}
static void Go(Unk_Demo* self, u32 sceneDone, const u32& soundDone) {
    if (sceneDone == 0) {
        sub_0019C630(self->scene, Unk_Vector3(0.0f, 0.0f, 0.0f), Unk_Vector3(0.0f, 0.0f, 0.0f), 0, 0.0f);
    }
    if (soundDone == 0) {
        sub_0019C6E8(self->sound);
    }
}
static u32 SoundDone(void* sound) {
    u32 done = sub_0019C700(sound);
    return done;
}
extern "C" u32 sub_003F8154(Unk_Demo* self) {
    if (self->scene != 0) {
    if (self->unk_36A4 != 0) {
        sub_00139DA4(self->unk_36A4);
        self->unk_36A4 = 0;
    }
    self->unk_36A8 = 0;
    if (self->buffer != 0) {
        delete self->buffer;
        self->buffer = 0;
    }
    FreeBlock(self->first);
    FreeBlock(self->second);
    if (!self->flags.Has(0x20)) {
        sub_0019C6F0(self->scene);
        self->flags.Set(0x51, 0x20);
    }
    u32 sceneDone = sub_0019C6F8(self->scene);
    u32 soundDone = SoundDone(self->sound);
    if (sceneDone & soundDone) {
        Finish(self);
        sub_0019C710();
        sub_0019C718();
        sub_0019C720();
        self->flags.Clear(0x20);
        return 1;
    }
    Go(self, sceneDone, soundDone);
    return 0;
    }
    return 1;
}

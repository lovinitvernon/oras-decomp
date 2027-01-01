// file: src/main/unsorted/_ZN9xy_system8sequence20CommandCreateModelMM3vf5Ev__DllSequence_0x00007E80.cpp
#include "types.h"
// Every name is a guess; only the offsets, the values and the calls are the game's.

//! DllSequence:0x00007E80 _ZN9xy_system8sequence20CommandCreateModelMM3vf5Ev set=fpreg
struct Unk_ModelParam {
    u32 unk_0, unk_4, unk_8, unk_C;
    Unk_ModelParam() : unk_4(1), unk_8(4), unk_C(0) {}
};
class t_DllSequence_00000470 {
public:
    t_DllSequence_00000470();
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
    virtual void Show(u32 a);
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
    virtual s32 GetCount();
    virtual void vfA4();
    virtual s32 Find(const char* name);
    virtual void vfAC();
    virtual void vfB0();
    virtual void Hide(s32 at, u32 a);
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
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void Create(void* heaps, void* device, void* resource, u32 a, const Unk_ModelParam& param);
    u8 unk_4[0x178];
};
struct Unk_Color { f32 r, g, b, a; Unk_Color() {} Unk_Color(f32 x, f32 y, f32 z, f32 w) : r(x), g(y), b(z), a(w) {} };
struct Unk_System {
    void* heap;
    void* heaps;
    void* device;
    void* scene;
    u8 pad_10[8];
    s32 unk_18;
    u32 unk_1C;
    u8 pad_20[0x2E0];
    void* shader;
};
class t_DllSequence_00000298 { public: ~t_DllSequence_00000298(); u32 unk_0; };
class t_DllSequence_00000540 : public t_DllSequence_00000298 { public: t_DllSequence_00000540(); };
extern "C" {
void f_DllSequence_00000548(t_DllSequence_00000540* file, void* data);
void* f_DllSequence_00000290(t_DllSequence_00000540* file, u32 at);
void f_DllSequence_00000458(void* resource, void* data);
void f_DllSequence_00000460(void* resource, void* heaps, void* device, const u32* sizes, void* again);
void f_DllSequence_00000468(void* resource, void* heaps, void* device, void* shader, u32 a);
void* f_DllSequence_00000248(u32 size, void* heap);
s32 f_DllSequence_00000550(void* model);
void f_DllSequence_00000558(void* model, s32 at, const char* name, const Unk_Color& value);
void f_DllSequence_00000560(void* visitor, u32 a);
void f_DllSequence_00000220(u32, u32, u32);
void f_DllSequence_00000478(void* scene, void* model, u32 a);
void f_DllSequence_00000480(void* scene, void* model, s32 a);
extern const char* const data_DllSequence_000237F4[];
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
namespace xy_system {
namespace DrawUtil {
class H3dToonShadeChangeFn {
public:
    H3dToonShadeChangeFn(::t_DllSequence_00000470* model) : m_model(model) {}
    virtual void vf0();
    virtual void vf1();
    ::t_DllSequence_00000470* m_model;
};
}
namespace sequence {
class CommandCreateModelMM {
public:
    virtual void vf5();
    u8 pad_4[8];
    ::Unk_System* system;
    u8 pad_10[0xC];
    u32 first;
    u32 last;
    u8 pad_24[8];
    u32 kind;
    u8 pad_30[4];
    s32 layer;
    void* unk_38;
    ::t_DllSequence_00000470* model;
    void* resource;
    void* heaps;
    void* device;
    u8 pad_4C[4];
    u32 unk_50;
    u8 pad_54[4];
    void* file;
    u32 unk_5C;
    u32 isSized;
    u32 size;
};
static void Load(CommandCreateModelMM* me, const u32* sizes) {
    void* shader = me->system->shader;
    ::t_DllSequence_00000540 file;
    f_DllSequence_00000548(&file, me->file);
    f_DllSequence_00000458(me->resource, f_DllSequence_00000290(&file, 0));
    if (sizes != 0) {
        f_DllSequence_00000460(me->resource, me->heaps, me->device, sizes, me->heaps);
    }
    f_DllSequence_00000468(me->resource, me->heaps, me->device, shader, me->unk_50);
}
static void LoadAny(CommandCreateModelMM* me) {
    if (me->isSized != 0 || me->size != 0) {
        u32 sizes[2];
        sizes[0] = 0x10000;
        sizes[1] = 0x10000;
        if (me->size == 1) {
            sizes[1] = 0x20000;
        } else if (me->size == 2) {
            sizes[1] = 0x30000;
        }
        Load(me, sizes);
    } else {
        Load(me, 0);
    }
}
static void SetMirror(::t_DllSequence_00000470* const& model) {
    for (s32 i = 0; i < f_DllSequence_00000550(model); i++) {
        f_DllSequence_00000558(model, i, "MirrorMatrix0", ::Unk_Color(1.0f, 0.0f, 0.0f, 0.0f));
        f_DllSequence_00000558(model, i, "MirrorMatrix1", ::Unk_Color(0.0f, 1.0f, 0.0f, 0.0f));
        f_DllSequence_00000558(model, i, "MirrorMatrix2", ::Unk_Color(0.0f, 0.0f, 1.0f, 0.0f));
        f_DllSequence_00000558(model, i, "MirrorEnable", ::Unk_Color(1.0f, 1.0f, 1.0f, 1.0f));
    }
}
static void SetToon(::t_DllSequence_00000470* model) {
    DrawUtil::H3dToonShadeChangeFn change(model);
    f_DllSequence_00000560(&change, 0);
}
void CommandCreateModelMM::vf5() {
    LoadAny(this);
    model = new (system->heap) ::t_DllSequence_00000470();
    ::Unk_ModelParam param;
    param.unk_0 = 4;
    model->Create(system->heaps, system->device, unk_38, 0, param);
    SetMirror(model);
    SetToon(model);
    if (kind == 0xAB || kind == 0xAC) {
        for (u32 i = 0; i < 4; i++) {
            s32 count = model->GetCount();
            s32 at = model->Find(data_DllSequence_000237F4[i]);
            if (at >= 0 && at < count) {
                model->Hide(at, 0);
            } else {
                f_DllSequence_00000220(0, 0, 0);
            }
        }
    }
    model->Show(0);
    f_DllSequence_00000478(system->scene, model, system->unk_1C);
    if (layer == -1) {
        layer = system->unk_18;
    }
    f_DllSequence_00000480(system->scene, model, layer);
    if (unk_5C == 0 && first == last) {
        f_DllSequence_00000220(0, 0, 0);
    }
}
} }

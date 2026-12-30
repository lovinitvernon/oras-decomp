// file: src/main/unsorted/f_DllBattle_0002C0A4.cpp
#include "types.h"

// Puts the platform a pokemon stands on into the battle's picture: its model, the two animations of it, the model of its
// shadow, and the size and look it starts with. BtlvModel and H3dObonShaderModel are the game's names; all others are
// guesses.

struct Unk_Look {
    u8 unk_0[0x64];
};

// the first value is 1 unless the model asks for another, as the one here does (a guess from the code)
struct Unk_ModelSetup {
    Unk_ModelSetup() {
        a = 1;
        c = 4;
        d = 0;
        b = 0;
    }
    u32 a;
    u32 b;
    u32 c;
    u32 d;
};

struct Unk_Node {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4(u32 slot, f32 speed);
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100(u32 slot, u32 a);
    virtual void v104(void* alloc, void* device, void* file, u32 a, const void* setup);
};

extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);

// xy_system::H3dObonShaderModel
struct t_DllBattle_000D0C28 : public Unk_Node {
    t_DllBattle_000D0C28();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x20C];
};

struct Unk_Scene {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual u32 vBC();

    u8 unk_4[0x18];
    void* heapB;
    void* heapA;
    u8 unk_24[0x44];
    void* alloc;
    void* device;
    u8 unk_70[0xC8];
    void* file;
    void* moves[2];
    u8 unk_144[4];
    void* shadeFile;
    void* shadeMoves[2];
    u8 unk_154[0x98];
    void* unk_1EC;
};

// what btl::BtlvModel has
struct Unk_BtlvModel {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(const Unk_Look* look);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C(f32 x, f32 y, f32 z);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80(u32 on);

    void f_DllBattle_00063924(void* file, u32 flags);
    void f_DllBattle_00063B80(void* file, u32 kind, u32 slot, bool repeat);
    void f_DllBattle_00063D0C(u32 flags);

    u8 unk_4[0xB4];
    Unk_Scene* scene;
    u32 kind;
    u8 unk_C0[0x34];
    Unk_Node* shown;
    u8 unk_F8[0x68];
};

// btl::BtlvModel, known by the address of its constructor
struct t_DllBattle_00063B34 : public Unk_BtlvModel {
    t_DllBattle_00063B34(Unk_Scene* scene, u32 kind);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

// btl::BtlvModelObon
struct Unk_Platform : public Unk_BtlvModel {
    void f_DllBattle_0002C0A4(u8 size);
    void f_DllBattle_00063610(u32 i, f32 now);
    void SetSize(u8 size);

    f32 now[2];
    f32 to[2];
    t_DllBattle_000D0C28* node;
    u8 unk_174[8];
    u8 size;
    u8 unk_17D[0xB];
    Unk_Look look;
    t_DllBattle_00063B34* shade;
};

extern "C" {
void f_DllBattle_00000A68(void* file);
bool f_DllBattle_00000A70(void* file);
bool f_DllBattle_00000A78(void* file);
s32 f_DllBattle_00000A80(Unk_Node* node);
void f_DllBattle_00000A88(Unk_Node* node, s32 i, u32 a);
void f_DllBattle_00000A90(void* scene, Unk_Node* node, s32 on, s32 frame);
void f_DllBattle_00063710(void* node, const Unk_Look* look);
}

void Unk_Platform::SetSize(u8 which) {
    size = which;
    switch (which) {
    case 0:
        v2C(0.715f, 1.0f, 0.715f);
        break;
    case 1:
        v2C(1.0f, 1.0f, 1.0f);
        break;
    case 2:
        v2C(1.15f, 1.0f, 1.15f);
        break;
    }
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x0002C0A4 f_DllBattle_0002C0A4 set=fpreg
void Unk_Platform::f_DllBattle_0002C0A4(u8 size) {
    if (scene->vBC() != 0 || node != 0) {
        return;
    }
    Unk_Scene* from = scene;
    void* first = from->moves[0];
    void* second = from->moves[1];
    void* heap = from->heapB;
    void* alloc = from->alloc;
    void* file = from->file;
    void* device = from->device;
    void* heapA = from->heapA;
    Unk_ModelSetup setup;
    setup.a = 2;
    f_DllBattle_00000A68(file);
    node = new (heapA) t_DllBattle_000D0C28;
    node->v104(alloc, device, file, 0, &setup);
    shown = node;
    if (kind == 2 || kind == 3) {
        f_DllBattle_00063D0C(0x40);
    } else {
        f_DllBattle_00063D0C(0x20);
    }
    if (f_DllBattle_00000A70(first)) {
        f_DllBattle_00063B80(first, 1, 0, false);
        shown->v100(0, 0);
        shown->vD4(0, 1.0f);
    }
    if (f_DllBattle_00000A78(second)) {
        f_DllBattle_00063B80(second, 2, 1, true);
        shown->v100(1, 1);
        shown->vD4(1, 1.0f);
    }
    s32 count = f_DllBattle_00000A80(shown);
    for (s32 i = 0; i < count; i++) {
        f_DllBattle_00000A88(shown, i, 0);
    }
    if (scene->shadeFile != 0) {
        shade = new (heap) t_DllBattle_00063B34(scene, kind);
        shade->f_DllBattle_00063924(scene->shadeFile, 0x20);
        if (f_DllBattle_00000A70(scene->shadeMoves[0])) {
            Unk_Scene* at = scene;
            shade->f_DllBattle_00063B80(at->shadeMoves[0], 1, 0, false);
            shade->shown->v100(0, 0);
            shade->shown->vD4(0, 1.0f);
        }
        if (f_DllBattle_00000A78(scene->shadeMoves[1])) {
            Unk_Scene* at = scene;
            shade->f_DllBattle_00063B80(at->shadeMoves[1], 2, 1, true);
            shade->shown->v100(1, 1);
            shade->shown->vD4(1, 1.0f);
        }
        f_DllBattle_00000A90(scene->unk_1EC, shade->shown, 1, -1);
        s32 parts = f_DllBattle_00000A80(shade->shown);
        for (s32 i = 0; i < parts; i++) {
            f_DllBattle_00000A88(shade->shown, i, 0);
        }
    }
    SetSize(size);
    for (s32 i = 0; i < 2; i++) {
        now[i] = 0.0f;
        to[i] = 0.0f;
    }
    f_DllBattle_00063710(node, &look);
    v0C(&look);
    v80(1);
    for (s32 i = 0; i < 2; i++) {
        f_DllBattle_00063610(i, now[i]);
    }
}

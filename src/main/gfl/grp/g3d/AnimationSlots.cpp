#include "types.h"

// What gfl::grp::g3d::Light, Model and a third class of the same kind do with one of their animation slots:
// a slot of kind 1 passes the call on to its animation. The kinds go up to 5 (sub_003787B0 tells them apart). All names but the two classes' are guesses.

struct Unk_Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual f32 v6();
    virtual void v7();
    virtual f32 v8();
    virtual void v9();
    virtual f32 v10();
    virtual void v11();
    virtual f32 v12();
    virtual void v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual void v18(u32 on);
    virtual u32 v19();
};

struct Unk_AnimSlot {
    u8 unk_0[6];
    s16 kind;
    u8 unk_8[8];
    Unk_Anim* anim;
    u8 unk_14[8];
    u32 unk_1C;
    u32 unk_20;
};

struct Unk_AnimSlots {
    u32 unk_0;
    u32 unk_4;
    u32 count;
    Unk_AnimSlot* slots;
};

struct Unk_Object90 {  // Light, Model
    u8 unk_0[0x90];
    Unk_AnimSlots* anims;
};

struct Unk_Object8C {
    u8 unk_0[0x8C];
    Unk_AnimSlots* anims;
};

static inline void Call5(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v5();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt5(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call5(&object->anims->slots[index]);
    }
}

static inline void Call7(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v7();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt7(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call7(&object->anims->slots[index]);
    }
}

static inline void Call9(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v9();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt9(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call9(&object->anims->slots[index]);
    }
}

static inline void Call11(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v11();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt11(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call11(&object->anims->slots[index]);
    }
}

static inline void SetOn(Unk_AnimSlot* slot, bool on) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v18(on);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void SetOnAt(T* object, u32 index, u32 on) {
    if (object->anims != 0 && index < object->anims->count) {
        SetOn(&object->anims->slots[index], on != 0);
    }
}

static inline void Call13(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v13();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

static inline f32 Get6(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        return slot->anim->v6();
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0.0f;
}

static inline f32 Get8(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        return slot->anim->v8();
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0.0f;
}

static inline f32 Get10(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        return slot->anim->v10();
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0.0f;
}

static inline f32 Get12(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        return slot->anim->v12();
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0.0f;
}

static inline bool Ask14(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v14() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt14(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask14(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask15(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v15() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt15(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask15(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask16(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v16() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt16(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask16(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask17(Unk_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v17() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt17(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask17(&object->anims->slots[index]);
    }
    return false;
}

//! 0x003874A4 sub_003874A4
extern "C" void sub_003874A4(Unk_Object90* light) {
    CallAt5(light, 0);
}

//! 0x003874E4 sub_003874E4
extern "C" void sub_003874E4(Unk_Object90* light) {
    CallAt11(light, 0);
}

//! 0x00387524 sub_00387524
extern "C" void sub_00387524(Unk_Object90* light) {
    CallAt7(light, 0);
}

//! 0x00387564 sub_00387564
extern "C" void sub_00387564(Unk_Object90* light) {
    CallAt9(light, 0);
}

//! 0x00387F4C sub_00387F4C
extern "C" void sub_00387F4C(Unk_Object90* model, u32 index) {
    CallAt5(model, index);
}

//! 0x003880DC sub_003880DC
extern "C" void sub_003880DC(Unk_Object90* model, u32 index) {
    CallAt11(model, index);
}

//! 0x00388124 sub_00388124
extern "C" void sub_00388124(Unk_Object90* model, u32 index) {
    CallAt7(model, index);
}

//! 0x003881A4 sub_003881A4
extern "C" void sub_003881A4(Unk_Object90* model, u32 index) {
    CallAt9(model, index);
}

//! 0x0039349C sub_0039349C
extern "C" void sub_0039349C(Unk_Object8C* object) {
    CallAt5(object, 0);
}

//! 0x00393A98 sub_00393A98
extern "C" void sub_00393A98(Unk_Object8C* object) {
    CallAt11(object, 0);
}

//! 0x00393B50 sub_00393B50
extern "C" void sub_00393B50(Unk_Object8C* object) {
    CallAt7(object, 0);
}

//! 0x0038745C sub_0038745C
extern "C" void sub_0038745C(Unk_Object90* light, u32 on) {
    SetOnAt(light, 0, on);
}

//! 0x003933C0 sub_003933C0
extern "C" void sub_003933C0(Unk_Object8C* object, u32 on) {
    SetOnAt(object, 0, on);
}

//! 0x00387E34 sub_00387E34
extern "C" void sub_00387E34(Unk_Object90* model, u32 on, u32 index) {
    SetOnAt(model, index, on);
}

//! 0x004CA968 sub_004CA968
extern "C" bool sub_004CA968(Unk_Object90* light) {
    return AskAt17(light, 0);
}

//! 0x004CBD78 sub_004CBD78
extern "C" bool sub_004CBD78(Unk_Object8C* object) {
    return AskAt15(object, 0);
}

//! 0x004CB0AC sub_004CB0AC
extern "C" bool sub_004CB0AC(Unk_Object90* model, u32 index) {
    return AskAt17(model, index);
}

//! 0x004CB4BC sub_004CB4BC
extern "C" bool sub_004CB4BC(Unk_Object90* model, u32 index) {
    return AskAt14(model, index);
}

//! 0x004CB5EC sub_004CB5EC
extern "C" bool sub_004CB5EC(Unk_Object90* model, u32 index) {
    return AskAt16(model, index);
}

//! 0x0037DCE8 sub_0037DCE8
extern "C" void sub_0037DCE8(Unk_AnimSlots* anims, u32 index) {
    if (index < anims->count) {
        Call13(&anims->slots[index]);
    }
}

//! 0x00393B90 sub_00393B90
extern "C" void sub_00393B90(Unk_Object8C* object) {
    CallAt9(object, 0);
}

//! 0x004CB458 sub_004CB458
extern "C" bool sub_004CB458(Unk_Object90* model, u32 index) {
    return AskAt15(model, index);
}

//! 0x004CA2B4 sub_004CA2B4
extern "C" f32 sub_004CA2B4(Unk_AnimSlots* anims, u32 index) {
    if (index < anims->count) {
        return Get12(&anims->slots[index]);
    }
    return 0.0f;
}

//! 0x004CA2FC sub_004CA2FC
extern "C" f32 sub_004CA2FC(Unk_AnimSlots* anims, u32 index) {
    if (index < anims->count) {
        return Get8(&anims->slots[index]);
    }
    return 0.0f;
}

//! 0x004CA344 sub_004CA344
extern "C" f32 sub_004CA344(Unk_AnimSlots* anims, u32 index) {
    if (index < anims->count) {
        return Get10(&anims->slots[index]);
    }
    return 0.0f;
}

//! 0x004CA38C sub_004CA38C
extern "C" f32 sub_004CA38C(Unk_AnimSlots* anims, u32 index) {
    if (index < anims->count) {
        return Get6(&anims->slots[index]);
    }
    return 0.0f;
}

//! 0x003787B0 sub_003787B0
extern "C" u32 sub_003787B0(Unk_AnimSlot* slot) {
    u32 result = 0;
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        result = slot->anim->v19();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        result = slot->unk_1C;
        break;
    }
    return result;
}

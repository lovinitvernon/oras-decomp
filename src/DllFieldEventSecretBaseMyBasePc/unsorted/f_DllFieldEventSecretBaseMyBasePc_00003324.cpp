// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00003324__DllFieldEventSecretBaseMyBasePc_0x00003324.cpp
#include "types.h"

// The classes' own names are the game's; fields, methods and helper types are guesses.

//! DllFieldEventSecretBaseMyBasePc:0x00003324 f_DllFieldEventSecretBaseMyBasePc_00003324
#include "Unk_Vector3.h"

struct Unk_HeldGoods {
    u8 pad_0[0x30];
    void* m_model;
};

struct Unk_BaseView {
    u8 pad_0[0x1A0];
    Unk_HeldGoods* m_held;
};

struct Unk_PcOwner {
    u8 pad_0[0x6C];
    Unk_BaseView* m_view;
};

class Unk_Hint {
public:
    virtual ~Unk_Hint();
};

struct Unk_StateMove {
    void* unk_0;
    Unk_PcOwner* m_owner;
    u8 pad_8[0xC];
    Unk_Hint* m_hint;
};

extern "C" {
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
void f_DllFieldEventSecretBaseMyBasePc_00000410(void* model, u32 on);
void f_DllFieldEventSecretBaseMyBasePc_00000440(void* model, u32 on);
void f_DllFieldEventSecretBaseMyBasePc_000004D8(void* model, const Unk_Vector3& offset);
void f_DllFieldEventSecretBaseMyBasePc_000004E0(void* model, const Unk_Vector3& offset);
}

static inline Unk_HeldGoods* GetHeld(Unk_BaseView* view) {
    Unk_HeldGoods* held = view->m_held;
    if (held == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return held;
}

extern "C" void f_DllFieldEventSecretBaseMyBasePc_00003324(Unk_StateMove* self) {
    if (self->m_hint != 0) {
        delete self->m_hint;
        self->m_hint = 0;
    }
    f_DllFieldEventSecretBaseMyBasePc_00000410(GetHeld(self->m_owner->m_view)->m_model, 0);
    f_DllFieldEventSecretBaseMyBasePc_00000440(GetHeld(self->m_owner->m_view)->m_model, 0);
    f_DllFieldEventSecretBaseMyBasePc_000004D8(GetHeld(self->m_owner->m_view)->m_model, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllFieldEventSecretBaseMyBasePc_000004E0(GetHeld(self->m_owner->m_view)->m_model, Unk_Vector3(0.0f, 0.0f, 0.0f));
}

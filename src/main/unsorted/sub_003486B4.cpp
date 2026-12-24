#include "Unk_Vector3.h"

// Makes something from what the caller gives, or from the default set-up. All names are guesses.
// The default is a brace list of objects with constructors: the compiler first copies the list's constants (all 0)
// over the whole struct, then builds the members in place.

struct Unk_Scale {
    f32 x;
    f32 y;

    Unk_Scale(f32 ax, f32 ay) : x(ax), y(ay) {}
};

struct Unk_CreateParam {
    Unk_Vector3 m_position;
    Unk_Scale m_scale;
    Unk_Vector3 m_rotation;
    u32 unk_20;
};

u32 sub_0034E38C(void* manager, void* a1, const Unk_CreateParam* param, u32 a3, u32 a4, u32 a5, u32 a6);

struct Unk_3486B4 {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    void* unk_10;
    u32 unk_14;
    bool m_created;
    u8 pad_19[7];
    u8 m_manager[0x38];
    u32 m_handle;
    u32 unk_5C;

    void Create(u32 a1, const Unk_CreateParam* param);
};

//! 0x003486B4 _ZN10Unk_3486B46CreateEjPK15Unk_CreateParam
void Unk_3486B4::Create(u32 a1, const Unk_CreateParam* param) {
    Unk_CreateParam standard = {
        Unk_Vector3(0.0f, 0.0f, 0.0f), Unk_Scale(1.0f, 1.0f), Unk_Vector3(0.0f, 0.0f, 0.0f), 0,
    };
    m_handle = sub_0034E38C(m_manager, unk_10, param == 0 ? &standard : param, unk_5C, 0, a1, unk_8);
    m_created = true;
}

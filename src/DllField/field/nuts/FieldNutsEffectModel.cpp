#include "Unk_Vector3.h"

// The model of an effect of the berry plants.
// The class is the game's (RTTI); its fields, their names and Clear are guesses.

class Unk_ModelPart {
public:
    virtual ~Unk_ModelPart();
};

namespace field {
namespace nuts {

class FieldNutsEffectModel {
public:
    virtual ~FieldNutsEffectModel();

    void Clear();

    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Vec3 m_position;
    u8 pad_1C[0x18];
    Unk_ModelPart* unk_34;
    Unk_ModelPart* unk_38;
    Unk_ModelPart* unk_3C;
    u32 unk_40;
};

inline void FieldNutsEffectModel::Clear() {
    if (unk_34) {
        delete unk_34;
        unk_34 = 0;
    }
    if (unk_38) {
        delete unk_38;
        unk_38 = 0;
    }
    if (unk_3C) {
        delete unk_3C;
        unk_3C = 0;
    }
    unk_8 = 0;
    m_position = Unk_Vector3(0.0f, 0.0f, 0.0f);
    unk_40 = 0;
}

//! DllField:0x00035618 _ZN5field4nuts20FieldNutsEffectModelD0Ev
//! DllField:0x000356C8 _ZN5field4nuts20FieldNutsEffectModelD2Ev
FieldNutsEffectModel::~FieldNutsEffectModel() {
    Clear();
}

}  // namespace nuts
}  // namespace field

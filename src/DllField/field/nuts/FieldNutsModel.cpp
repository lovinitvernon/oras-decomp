#include "Unk_Vector3.h"

// The model of a berry plant.
// The class is the game's (RTTI); its fields, their names and Clear are guesses.

class Unk_ModelPart {
public:
    virtual ~Unk_ModelPart();
};

namespace field {
namespace nuts {

class FieldNutsModel {
public:
    virtual ~FieldNutsModel();

    void Clear();

    u32 unk_4;
    Vec3 m_position;
    u8 pad_14[0x1C];
    Unk_ModelPart* unk_30;
    Unk_ModelPart* unk_34;
    Unk_ModelPart* unk_38;
    Unk_ModelPart* unk_3C;
    u32 unk_40;
};

inline void FieldNutsModel::Clear() {
    if (unk_30) {
        delete unk_30;
        unk_30 = 0;
    }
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
    unk_4 = 0;
    m_position = Unk_Vector3(0.0f, 0.0f, 0.0f);
    unk_40 = 0;
}

//! DllField:0x00035550 _ZN5field4nuts14FieldNutsModelD2Ev
FieldNutsModel::~FieldNutsModel() {
    Clear();
}

}  // namespace nuts
}  // namespace field

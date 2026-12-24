#include "Unk_Vector3.h"

// The model of the PC of a Secret Base.
// The class is the game's (RTTI); its fields, their names and Clear are guesses.

class Unk_ModelPart {
public:
    virtual ~Unk_ModelPart();
};

namespace field {
namespace secretBase {

class SecretBasePCModel {
public:
    virtual ~SecretBasePCModel();

    void Clear();

    u32 unk_4;
    Vec3 m_position;
    u8 pad_14[0x18];
    u16 unk_2C;
    u16 unk_2E;
    Unk_ModelPart* unk_30;
    Unk_ModelPart* unk_34;
    Unk_ModelPart* unk_38;
    u32 unk_3C;
};

inline void SecretBasePCModel::Clear() {
    if (unk_30) {
        delete unk_30;
        unk_30 = 0;
    }
    if (unk_38) {
        delete unk_38;
        unk_38 = 0;
    }
    if (unk_34) {
        delete unk_34;
        unk_34 = 0;
    }
    unk_4 = 0;
    m_position = Unk_Vector3(0.0f, 0.0f, 0.0f);
    unk_2C = 0;
    unk_2E = 0;
    unk_3C = 0;
}

//! DllUSSecretBase:0x0000127C _ZN5field10secretBase17SecretBasePCModelD0Ev
//! DllUSSecretBase:0x00001334 _ZN5field10secretBase17SecretBasePCModelD2Ev
SecretBasePCModel::~SecretBasePCModel() {
    Clear();
}

}  // namespace secretBase
}  // namespace field

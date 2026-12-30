// file: src/main/unsorted/D0C8C.cpp
//! DllBattle:0x000D0C8C _ZN9xy_system18H3dObonShaderModelD0Ev set=fpreg
#include "types.h"

extern "C" void f_DllBattle_000012D8(void* parts);

struct t_DllBattle_00001F28 {
    virtual ~t_DllBattle_00001F28();
};

static void ReleaseParts(void*& parts) {
    if (parts) {
        f_DllBattle_000012D8(parts);
        parts = 0;
    }
}

namespace xy_system {
// Guessed layout, shared with the complete-object destructor.
class H3dObonShaderModel : public t_DllBattle_00001F28 {
public:
    virtual ~H3dObonShaderModel();
    u8 unknown[0x17C];
    void* parts;
};

// Release the parts before the base model is destroyed.
H3dObonShaderModel::~H3dObonShaderModel() {
    ReleaseParts(parts);
}
}



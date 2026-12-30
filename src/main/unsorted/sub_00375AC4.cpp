// file: src/main/unsorted/sub_00375AC4.cpp
// file: build/work/sub_00375B10.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00375AC4 _ZN3gfl3grp3g3d12H3dResShaderD0Ev
namespace gfl { namespace grp { namespace g3d {
class H3dContent {
public:
    virtual ~H3dContent();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    static void Close(H3dContent* self) { self->Vf7(); }
    u32 m_4;
};
H3dContent::~H3dContent() {
    Close(this);
    m_4 = 0;
}
class H3dResShader : public H3dContent {
public:
    virtual ~H3dResShader();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
};
H3dResShader::~H3dResShader() {
    Close(this);
    m_4 = 0;
}
} } }

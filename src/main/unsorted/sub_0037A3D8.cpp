// file: src/main/unsorted/sub_0037A3D8.cpp
// file: build/work/sub_0037A3D8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0037A3D8 _ZN3gfl3grp3g3d13H3dResTextureD1Ev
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
class H3dResTexture : public H3dContent {
public:
    virtual ~H3dResTexture();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
};
H3dResTexture::~H3dResTexture() {
    Close(this);
    m_4 = 0;
}
} } }

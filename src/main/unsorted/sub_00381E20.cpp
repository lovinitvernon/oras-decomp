// file: src/main/unsorted/_d0s_code.bin_00381E20.cpp
// file: src/main/unsorted/sub_00381DBC.cpp
//! 0x00381E20 _ZN3gfl3grp3g3d18H3dResMaterialAnimD1Ev
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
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
class H3dResAnim : public H3dContent {
public:
    virtual ~H3dResAnim();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
};
H3dResAnim::~H3dResAnim() {
    Close(this);
    m_4 = 0;
}
class H3dResMaterialAnim : public H3dResAnim {
public:
    virtual ~H3dResMaterialAnim();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
};
H3dResMaterialAnim::~H3dResMaterialAnim() {
    Close(this);
    m_4 = 0;
}
} } }

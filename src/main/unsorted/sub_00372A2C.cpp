// file: src/main/unsorted/_d0s_code.bin_00372A2C.cpp
// file: src/main/unsorted/_ZN3gfl3grp3g3d10H3dContentD1Ev__0x00372A2C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00372A2C _ZN3gfl3grp3g3d10H3dContentD1Ev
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
} } }

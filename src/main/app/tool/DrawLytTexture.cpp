// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void sub_00139DA4(void*);  // a guess: frees what it is given

namespace app {
namespace tool {
class DrawLytTexture {
public:
    u8 pad_4[4];
    Unk_Owned* m_8;  // a guess: its type from the destructor
    void* m_C;  // a guess: its type from the destructor
    void* m_10;  // a guess: its type from the destructor
    virtual ~DrawLytTexture();
};
//! 0x0034FBA0 _ZN3app4tool14DrawLytTextureD1Ev
//! 0x0034FB38 _ZN3app4tool14DrawLytTextureD0Ev
DrawLytTexture::~DrawLytTexture() {
    if (m_C) { sub_00139DA4(m_C); m_C = 0; }
    if (m_10) { sub_00139DA4(m_10); m_10 = 0; }
    if (m_8) { delete m_8; m_8 = 0; }
}
}
}

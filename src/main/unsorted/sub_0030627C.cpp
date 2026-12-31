// file: src/main/unsorted/0x0030627C.cpp
//! 0x0030627C _ZN2nw3gfx22OrthoProjectionUpdaterD1Ev
#include "types.h"
struct Alloc { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(void*); };
namespace nw { namespace gfx {
class OrthoProjectionUpdater {
public:
    virtual ~OrthoProjectionUpdater();
    Alloc* m_alloc;
    u8 pad_a[1];
    u8 m_owns;
    u8 pad_b[18];
    void* m_ptr;
};
OrthoProjectionUpdater::~OrthoProjectionUpdater() {
    if (m_owns && m_ptr) m_alloc->vf3(m_ptr);
}
} }

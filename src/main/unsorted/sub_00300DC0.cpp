// file: src/main/unsorted/0x00300DC0.cpp
//! 0x00300DC0 _ZN2nw3gfx17RotateViewUpdaterD1Ev
#include "types.h"
struct Alloc { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(void*); };
namespace nw { namespace gfx {
class RotateViewUpdater {
public:
    virtual ~RotateViewUpdater();
    Alloc* m_alloc;
    
    u8 m_owns;
    u8 pad_b[3];
    void* m_ptr;
};
RotateViewUpdater::~RotateViewUpdater() {
    if (m_owns && m_ptr) m_alloc->vf3(m_ptr);
}
} }

// file: src/main/unsorted/RotateViewUpdater_00300D8C.cpp
#include "nw/gfx/CameraViewUpdater.h"

namespace nw { namespace gfx {

// Guessed allocator interface and storage ownership. The updater releases
// its owned data, but the surrounding object's storage is managed separately.
struct Unk_ViewAllocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Free(void* ptr);
};

class RotateViewUpdater : public CameraViewUpdater {
public:
    virtual ~RotateViewUpdater();
    static void operator delete(void*) {}

    Unk_ViewAllocator* allocator;
    bool ownsData;
    void* data;
};

//! 0x00300D8C _ZN2nw3gfx17RotateViewUpdaterD0Ev
RotateViewUpdater::~RotateViewUpdater() {
    if (ownsData && data) {
        allocator->Free(data);
    }
}

} }

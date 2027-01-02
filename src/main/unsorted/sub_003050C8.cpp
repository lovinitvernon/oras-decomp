// file: src/main/unsorted/AimTargetViewUpdater_003050C8.cpp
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

class AimTargetViewUpdater : public CameraViewUpdater {
public:
    virtual ~AimTargetViewUpdater();
    static void operator delete(void*) {}

    Unk_ViewAllocator* allocator;
    bool ownsData;
    void* data;
};

//! 0x003050C8 _ZN2nw3gfx20AimTargetViewUpdaterD0Ev
AimTargetViewUpdater::~AimTargetViewUpdater() {
    if (ownsData && data) {
        allocator->Free(data);
    }
}

} }

// file: src/main/unsorted/sub_002F962C.cpp
#include "types.h"

namespace nw {
namespace gfx {

struct VisitResult {
    u32 bits;
    VisitResult() : bits(0) {}
    VisitResult(u32 v) : bits(v) {}
    VisitResult &operator|=(VisitResult other) {
        bits |= other.bits;
        return *this;
    }
    bool IsStop() const {
        return static_cast<s32>(bits & 0x80000000) < 0;
    }
};

extern "C" VisitResult sub_002F740C(void *self, void *a1);
extern "C" VisitResult sub_002F9758(void *self, void *a1);
extern "C" VisitResult sub_003128B8(void *self, void *a1);

class HemiSphereLight {
public:
    virtual ~HemiSphereLight();
    virtual VisitResult vf9(void *a1);
};

//! 0x002F962C _ZN2nw3gfx15HemiSphereLight3vf9EPv
VisitResult HemiSphereLight::vf9(void *a1) {
    VisitResult result;
    result |= sub_002F740C(this, a1);
    if (result.IsStop()) {
        return result;
    }
    result |= sub_002F9758(this, a1);
    if (result.IsStop()) {
        return result;
    }
    result |= sub_003128B8(this, a1);
    return result;
}

}  // namespace gfx
}  // namespace nw

// file: src/main/unsorted/sub_003152B0.cpp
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
extern "C" VisitResult sub_003153F8(void *self, void *a1);
extern "C" VisitResult sub_00315BA8(void *self, void *a1);

class Camera {
public:
    virtual ~Camera();
    virtual VisitResult vf9(void *a1);
};

//! 0x003152B0 _ZN2nw3gfx6Camera3vf9EPv
VisitResult Camera::vf9(void *a1) {
    VisitResult result;
    result |= sub_002F740C(this, a1);
    if (result.IsStop()) {
        return result;
    }
    result |= sub_003153F8(this, a1);
    result |= sub_00315BA8(this, a1);
    return result;
}

}  // namespace gfx
}  // namespace nw

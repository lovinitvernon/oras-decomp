// file: src/main/unsorted/sub_002EAF24.cpp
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
extern "C" VisitResult sub_002EB13C(void *self, void *a1);
extern "C" VisitResult sub_003128B8(void *self, void *a1);

class VertexLight {
public:
    virtual ~VertexLight();
    virtual VisitResult vf9(void *a1);
};

//! 0x002EAF24 _ZN2nw3gfx11VertexLight3vf9EPv
VisitResult VertexLight::vf9(void *a1) {
    VisitResult result;
    result |= sub_002F740C(this, a1);
    if (result.IsStop()) {
        return result;
    }
    result |= sub_002EB13C(this, a1);
    if (result.IsStop()) {
        return result;
    }
    result |= sub_003128B8(this, a1);
    return result;
}

}  // namespace gfx
}  // namespace nw

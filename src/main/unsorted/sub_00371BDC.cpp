// file: src/main/unsorted/sub_00371BDC.cpp
//! 0x00371BDC _ZN3gfl3grp26OffScreenDepthRenderTargetD2Ev
#include "types.h"

// Member names and release parameters are guesses.
extern "C" void sub_0050B314(u32 release, void* surface);
namespace gfl { namespace grp {
class OffScreenDepthRenderTarget {
public:
    virtual ~OffScreenDepthRenderTarget();
    u8 unk_4[0x44];
    void* surface;
};
OffScreenDepthRenderTarget::~OffScreenDepthRenderTarget() {
    if (surface) {
        sub_0050B314(1, &surface);
    }
}
}}

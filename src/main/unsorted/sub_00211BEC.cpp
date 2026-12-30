// file: src/main/unsorted/0x00211BEC.cpp
//! 0x00211BEC _ZN2nn3nex12HMACChecksumD0Ev
#include "types.h"
struct t_00185E1C { ~t_00185E1C(); };
extern "C" void sub_0030182C(void*);
namespace nn { namespace nex {
class RootObject {
public:
    static void operator delete(void* p) {
        if (!p) return;
        typedef void (*FreeFn)(void*);
        FreeFn* hdr = (FreeFn*)((u8*)p - 8);
        if (*hdr) (*hdr)(hdr);
        else sub_0030182C(hdr);
    }
};
class KeyedChecksumAlgorithm : public RootObject {
public:
    u8 pad[8];
    t_00185E1C m_C;
    virtual ~KeyedChecksumAlgorithm() {}
};
class HMACChecksum : public KeyedChecksumAlgorithm { public: virtual ~HMACChecksum(); };
HMACChecksum::~HMACChecksum() {}
} }

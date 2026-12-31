// file: src/main/unsorted/0x0027D0E0.cpp
//! 0x0027D0E0 _ZN2nn3nex22SecurityContextManagerD0Ev
#include "types.h"
struct t_0052E020 { ~t_0052E020(); };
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
} }
namespace nn {
namespace nex {
class SecurityContextManager : public ::nn::nex::RootObject {
public:
    t_0052E020 m_4;
    virtual ~SecurityContextManager();
};
SecurityContextManager::~SecurityContextManager() {}
}
}

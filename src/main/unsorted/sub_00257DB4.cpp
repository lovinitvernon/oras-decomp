// file: src/main/unsorted/0x00257DB4.cpp
//! 0x00257DB4 _ZN2nn3nex17NATRelayInterfaceD0Ev
#include "types.h"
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
class NATRelayInterface : public ::nn::nex::RootObject {
public:
    virtual ~NATRelayInterface();
    u32 m_4;
};
NATRelayInterface::~NATRelayInterface() { m_4 = 0; }
}
}

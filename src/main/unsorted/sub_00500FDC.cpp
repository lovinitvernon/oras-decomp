// file: src/main/unsorted/00500FDC.cpp
//! 0x00500FDC sub_00500FDC
#include <new>
#include "types.h"

// Class names from RTTI. Fields, helpers and global names are inferred.
extern "C" void sub_00303E0C(void*, void (*)(void*), void*);
extern u8 data_00100000[];

namespace nw { namespace font {
template<class Char>
struct TagProcessorBase {
    virtual ~TagProcessorBase();
    virtual void vf2();
    virtual void vf3();
};
} }
using nw::font::TagProcessorBase;
extern u32 data_0062F7B0, data_0062F7B8;
extern TagProcessorBase<char> data_0062F7B4;
extern TagProcessorBase<wchar_t> data_0062F7BC;
extern "C" int sub_00302E6E(u32*);
extern "C" void sub_001048D4(u32*);
// The tail call uses the ARM entry veneer to the same Thumb guard release.
extern "C" void sub_001048CC(u32*);
extern "C" void sub_0054D1F8(void*);
extern "C" void sub_0054D4A8(void*);

void sub_00500FDC() {
    if (!(data_0062F7B0 & 1) && sub_00302E6E(&data_0062F7B0)) {
        new (&data_0062F7B4) TagProcessorBase<char>;
        sub_00303E0C(&data_0062F7B4, sub_0054D1F8, data_00100000);
        sub_001048D4(&data_0062F7B0);
    }
    if (!(data_0062F7B8 & 1) && sub_00302E6E(&data_0062F7B8)) {
        new (&data_0062F7BC) TagProcessorBase<wchar_t>;
        sub_00303E0C(&data_0062F7BC, sub_0054D4A8, data_00100000);
        sub_001048CC(&data_0062F7B8);
    }
}


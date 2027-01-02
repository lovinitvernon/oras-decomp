// file: src/main/unsorted/shinka0ADC.cpp
//! DllShinkaDemo:0x00000ADC _ZN3app11shinka_demo10ShinkaDemoC1EP5Param set=fpreg
#include "types.h"
// Field names, helper types and signatures are guesses.
struct t_DllShinkaDemo_000001F8 {
    t_DllShinkaDemo_000001F8();
    virtual ~t_DllShinkaDemo_000001F8();
    u8 pad[28];
};
struct Param { void* team; u32 index; u32 fields[6]; };
extern "C" void* f_DllShinkaDemo_00000200();
extern "C" void f_DllShinkaDemo_00000208(void*, int);
namespace app { namespace shinka_demo {
struct ShinkaDemo : t_DllShinkaDemo_000001F8 {
    int heap;
    void* screen;
    void* work;
    Param params;
    ShinkaDemo(Param*);
};
ShinkaDemo::ShinkaDemo(Param* p) : params(*p) {
    f_DllShinkaDemo_00000208(f_DllShinkaDemo_00000200(), 1);
}
}}

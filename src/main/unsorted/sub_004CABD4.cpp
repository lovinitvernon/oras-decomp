// file: src/main/unsorted/004CABD4.cpp
//! 0x004CABD4 sub_004CABD4
#include "types.h"
// Guessed descriptor type and fields, following the Light accessor at 0x004CAAEC.
namespace gfl { namespace grp { namespace g3d {
struct LightDescriptor {
    u8 pad[8];
    u32 value;
};
class Light {
public:
    virtual ~Light();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual LightDescriptor* GetDescriptor();
    u8 pad[0x7C];
    u8 kind;
    u32 sub_004CABD4();
};
u32 Light::sub_004CABD4() {
    if (kind == 2) return GetDescriptor()->value;
    return 0;
}
}}}

// file: src/main/unsorted/sub_003781C4.cpp
//! 0x003781C4 sub_003781C4 set=fpreg
#include "types.h"
// Stereo parameters and the roles of the optional outputs are guesses.
namespace gfl { namespace grp { namespace g3d {
class StereoCamera {
public:
    virtual ~StereoCamera();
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
    virtual void Configure(void* scene, void* view, void* projection, void* left, void* center, void* right, f32 spacing, f32 offset);
    void sub_003781C4(void* scene, void* view, void* projection, void* left, void* right);
};
void StereoCamera::sub_003781C4(void* scene, void* view, void* projection, void* left, void* right) {
    Configure(scene, view, projection, left, 0, right, 5.1f, 0.0f);
}
}}}

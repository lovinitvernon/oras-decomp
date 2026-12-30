// file: src/main/unsorted/sub_00393530.cpp
//! 0x00393530 sub_00393530 set=fpreg
#include "types.h"
// Camera modes and data types are guesses.
struct CameraNode;
extern "C" u32 sub_004CB8A0(void* camera);
struct ReportSystem {
    u8 unk_0[0x6C];
    void (*report)(const char*);
};
extern "C" ReportSystem data_006173F0;
extern "C" const char data_005A55FC[];
extern "C" void sub_00315F18(CameraNode* node, void* data);
namespace gfl { namespace grp { namespace g3d {
class Camera {
public:
    virtual ~Camera();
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
    virtual CameraNode* GetNode();
    void sub_00393530(void* data);
};
void Camera::sub_00393530(void* data) {
    u32 mode = sub_004CB8A0(this);
    if (mode != 0 && mode != 1) {
        while (true) {
            if (data_006173F0.report) {
                data_006173F0.report(data_005A55FC);
            }
        }
    }
    sub_00315F18(GetNode(), data);
}
}}}

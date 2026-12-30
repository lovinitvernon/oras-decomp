// file: src/main/unsorted/sub_00315FA4.cpp
//! 0x00315FA4 sub_00315FA4
// The node type and accessor name are guesses.
struct Unk_CameraNode;
extern "C" void sub_00315FBC(Unk_CameraNode* node);

namespace gfl { namespace grp { namespace g3d {
class Camera {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual void sub_00315FA4();
    virtual void vf19();
    virtual void vf20();
    virtual Unk_CameraNode* GetNode();
};

void Camera::sub_00315FA4() {
    sub_00315FBC(GetNode());
}
}}}

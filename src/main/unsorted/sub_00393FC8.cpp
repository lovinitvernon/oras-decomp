// file: src/main/unsorted/sub_00393FC8.cpp
//! 0x00393FC8 sub_00393FC8 set=fpreg
// Camera parameters and names are guesses.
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
    virtual void SetView(const void* view);
    virtual void SetProjection(const void* projection);
    void sub_00393FC8(const void* view, const void* projection);
};
void Camera::sub_00393FC8(const void* view, const void* projection) {
    SetView(view);
    SetProjection(projection);
}
}}}

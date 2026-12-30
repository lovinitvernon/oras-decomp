// file: src/main/unsorted/sub_00378608.cpp
//! 0x00378608 _ZN3gfl3grp3g3d12StereoCameraD0Ev
#include "types.h"
// Registry entries and their roles are guesses.
struct Lists {
    u8 unk_0[0x18];
    void* cameras;
    void* stereoCameras;
};
extern "C" {
extern Lists* data_0062F82C;
void sub_0037849C(void* camera);
void sub_0037A420(void* list, void* camera);
void sub_0037A504(void* list, void* camera);
}
namespace gfl { namespace grp { namespace g3d {
class Camera {
public:
    virtual ~Camera();
};
class StereoCamera : public Camera {
public:
    virtual ~StereoCamera();
};
StereoCamera::~StereoCamera() {
    sub_0037849C(this);
    sub_0037A420(data_0062F82C->stereoCameras, this);
    sub_0037A504(data_0062F82C->cameras, this);
}
}}}

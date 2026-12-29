// file: src/DllField/field/EventFieldNotCaptureDemo/f_DllField_0002FE94.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

class t_DllField_000881A4 {  // a member's class, from its destructor's address
public:
    ~t_DllField_000881A4();
};
class t_DllField_00000588 {  // the base, the same
public:
    virtual ~t_DllField_00000588();
    u8 unk_4[0x1C];
};
namespace field {
class EventFieldNotCaptureDemo : public ::t_DllField_00000588 {
public:
    virtual ~EventFieldNotCaptureDemo();
    ::t_DllField_000881A4 m_20;
};
}  // namespace field
namespace field {
//! DllField:0x0002FE94 _ZN5field24EventFieldNotCaptureDemoD1Ev
EventFieldNotCaptureDemo::~EventFieldNotCaptureDemo() {
}
}  // namespace field

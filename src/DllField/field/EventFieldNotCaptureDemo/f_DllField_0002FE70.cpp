// file: src/DllField/field/EventFieldNotCaptureDemo/f_DllField_0002FE70.cpp
#include "types.h"

// The destructor of the not-capture-demo field event. Class and namespace names are the game's; the
// rest are guesses from the destructor.

// A base known by its destructor (code.bin's gamesystem::GameEvent, reached through the import).
class t_DllField_00000588 {
public:
    virtual ~t_DllField_00000588();
    u8 pad_4[0x1C];
};

// A member known by its destructor.
class t_DllField_000881A4 {
public:
    ~t_DllField_000881A4();
};

namespace field {
class EventFieldNotCaptureDemo : public t_DllField_00000588 {
public:
    virtual ~EventFieldNotCaptureDemo();
    t_DllField_000881A4 m_20;
};
//! DllField:0x0002FE70 _ZN5field24EventFieldNotCaptureDemoD0Ev
EventFieldNotCaptureDemo::~EventFieldNotCaptureDemo() {}
}

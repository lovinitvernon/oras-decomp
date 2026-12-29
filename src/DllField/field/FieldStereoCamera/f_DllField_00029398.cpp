// file: src/DllField/field/FieldStereoCamera/f_DllField_00029398.cpp
#include "types.h"

// The destructor of a field stereo camera. Class and namespace names are the game's; the rest are guesses.

void f_DllField_00089030(void*);  // a guess: tears down the camera

// A base known by its destructor.
class t_DllField_00001968 {
public:
    virtual ~t_DllField_00001968();
};

namespace field {
class FieldStereoCamera : public t_DllField_00001968 {
public:
    virtual ~FieldStereoCamera();
};
//! DllField:0x00029398 _ZN5field17FieldStereoCameraD0Ev
FieldStereoCamera::~FieldStereoCamera() {
    f_DllField_00089030(this);
}
}

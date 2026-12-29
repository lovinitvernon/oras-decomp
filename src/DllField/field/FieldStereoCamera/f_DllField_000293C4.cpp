// file: src/DllField/field/FieldStereoCamera/f_DllField_000293C4.cpp
// Class names are from the game's type information; other names are guesses.
extern "C" void f_DllField_00089030(void* object);  // a guess: what the object does before it goes
class t_DllField_00001968 {
public:
    virtual ~t_DllField_00001968();
};
namespace field {
class FieldStereoCamera : public ::t_DllField_00001968 {
public:
    virtual ~FieldStereoCamera();
};
}  // namespace field
namespace field {
//! DllField:0x000293C4 _ZN5field17FieldStereoCameraD1Ev
FieldStereoCamera::~FieldStereoCamera() {
    f_DllField_00089030(this);
}
}  // namespace field

// file: src/DllField/field/FieldCameraSetting/f_DllField_00029D9C.cpp
#include "field/FieldCameraSetting.h"

// guess: a cleanup routine of the camera setting's own fields
void f_DllField_00088F3C(void *);

//! DllField:0x00029D9C _ZN5field18FieldCameraSettingD0Ev set=fpreg
field::FieldCameraSetting::~FieldCameraSetting() {
    f_DllField_00088F3C(this);
}

// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "field/FieldCameraSetting.h"
#include "field/mmodel/Move3DVisibleModel.h"

void f_DllField_00088F3C(void *);
void f_DllField_00083B3C(void *);

//! DllField:0x00029DC0 5field18FieldCameraSettingD1Ev
field::FieldCameraSetting::~FieldCameraSetting() {
    f_DllField_00088F3C(this);
}

//! DllField:0x00044108 5field6mmodel18Move3DVisibleModelD1Ev
field::mmodel::Move3DVisibleModel::~Move3DVisibleModel() {
    f_DllField_00083B3C(this);
}

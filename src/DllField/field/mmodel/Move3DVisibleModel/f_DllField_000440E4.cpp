// file: src/DllField/field/mmodel/Move3DVisibleModel/f_DllField_000440E4.cpp
#include "field/mmodel/Move3DVisibleModel.h"

void f_DllField_00083B3C(void *);

// deleting destructor: tears down the base part (0x83B3C) then frees
//! DllField:0x000440E4 5field6mmodel18Move3DVisibleModelD0Ev set=fpreg
field::mmodel::Move3DVisibleModel::~Move3DVisibleModel() {
    f_DllField_00083B3C(this);
}

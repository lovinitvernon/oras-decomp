// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005D6854.h"
#include "Unk_main_vtable_005D6864.h"
#include "Unk_main_vtable_005DC3D4.h"
#include "Unk_main_vtable_005E068C.h"
#include "Unk_main_vtable_005E069C.h"

void sub_002FF2F8(void *);

//! 0x0044E0CC 24Unk_main_vtable_005E068CD1Ev
Unk_main_vtable_005E068C::~Unk_main_vtable_005E068C() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x0044E2AC 24Unk_main_vtable_005E069CD1Ev
Unk_main_vtable_005E069C::~Unk_main_vtable_005E069C() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x00174D24 24Unk_main_vtable_005DC3D4C1Ev
Unk_main_vtable_005DC3D4::Unk_main_vtable_005DC3D4() {
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_C = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1C = 0;
    this->field_20 = 0;
}

//! 0x0020B448 24Unk_main_vtable_005D6854C1Ev
Unk_main_vtable_005D6854::Unk_main_vtable_005D6854() {}

//! 0x0020B468 24Unk_main_vtable_005D6864C1Ev
Unk_main_vtable_005D6864::Unk_main_vtable_005D6864() {}

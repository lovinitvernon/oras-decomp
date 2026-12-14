// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005D4850.h"
#include "Unk_main_vtable_005D4D90.h"
#include "Unk_main_vtable_005D6854.h"
#include "Unk_main_vtable_005D9D28.h"
#include "Unk_main_vtable_005DBDAC.h"
#include "Unk_main_vtable_005DC3D4.h"
#include "Unk_main_vtable_005DE8B0.h"
#include "Unk_main_vtable_005DEDE0.h"
#include "Unk_main_vtable_005E068C.h"
#include "Unk_main_vtable_005E069C.h"

void sub_00139DA4(void *);
void sub_002FF2F8(void *);

//! 0x003CAA3C 24Unk_main_vtable_005DEDE0D1Ev
//! 0x003CAA00 24Unk_main_vtable_005DEDE0D0Ev
Unk_main_vtable_005DEDE0::~Unk_main_vtable_005DEDE0() {
    if (this->field_8) { sub_00139DA4((void *)this->field_8); this->field_8 = 0; this->field_4 = 0; }
}

//! 0x0044E0CC 24Unk_main_vtable_005E068CD1Ev
Unk_main_vtable_005E068C::~Unk_main_vtable_005E068C() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x0044E2AC 24Unk_main_vtable_005E069CD1Ev
Unk_main_vtable_005E069C::~Unk_main_vtable_005E069C() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x0010AE4C 24Unk_main_vtable_005DE8B0C1Ev
Unk_main_vtable_005DE8B0::Unk_main_vtable_005DE8B0() {}

//! 0x00163AEC 24Unk_main_vtable_005D9D28C1Ev
Unk_main_vtable_005D9D28::Unk_main_vtable_005D9D28() {}

//! 0x00166658 24Unk_main_vtable_005DBDACC1Ev
Unk_main_vtable_005DBDAC::Unk_main_vtable_005DBDAC() {}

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

//! 0x001F1084 24Unk_main_vtable_005D4850C1Ev
Unk_main_vtable_005D4850::Unk_main_vtable_005D4850() {}

//! 0x00203A74 24Unk_main_vtable_005D4D90C1Ev
Unk_main_vtable_005D4D90::Unk_main_vtable_005D4D90() {}

//! 0x0020B448 24Unk_main_vtable_005D6854C1Ev
Unk_main_vtable_005D6854::Unk_main_vtable_005D6854() {}

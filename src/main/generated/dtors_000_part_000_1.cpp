// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005DD23C.h"
#include "Unk_main_vtable_005DD440.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DE430.h"
#include "Unk_main_vtable_005DE6F4.h"
#include "Unk_main_vtable_005DE81C.h"
#include "Unk_main_vtable_005DE83C.h"
#include "Unk_main_vtable_005DE8F8.h"
#include "Unk_main_vtable_005DEDE0.h"

void sub_002FF2F8(void *);
void sub_003A3834(void *);
void sub_00360E7C(void *);
void sub_00139DA4(void *);
void sub_002FFAAC(void *);

//! 0x0035048C 24Unk_main_vtable_005DD23CD1Ev
Unk_main_vtable_005DD23C::~Unk_main_vtable_005DD23C() {
    sub_002FF2F8((void *)this->field_4);
}

//! 0x0035CDB0 24Unk_main_vtable_005DD440D1Ev
Unk_main_vtable_005DD440::~Unk_main_vtable_005DD440() {
    sub_003A3834((void *)this->field_20);
}

//! 0x00360FE4 24Unk_main_vtable_005DD480D1Ev
Unk_main_vtable_005DD480::~Unk_main_vtable_005DD480() {
    sub_00360E7C(this);
}

//! 0x003A7ED4 24Unk_main_vtable_005DE430D1Ev
Unk_main_vtable_005DE430::~Unk_main_vtable_005DE430() {
    sub_00139DA4((void *)this->field_4);
}

//! 0x003AB50C 24Unk_main_vtable_005DE6F4D0Ev
Unk_main_vtable_005DE6F4::~Unk_main_vtable_005DE6F4() {
    if (this->field_14) { sub_00139DA4((void *)this->field_14); this->field_14 = 0; }
}

//! 0x003B0CBC 24Unk_main_vtable_005DE81CD1Ev
//! 0x003B0C84 24Unk_main_vtable_005DE81CD0Ev
Unk_main_vtable_005DE81C::~Unk_main_vtable_005DE81C() {
    if (this->field_8) { sub_002FFAAC((void *)this->field_8); this->field_8 = 0; }
}

//! 0x003B0E74 24Unk_main_vtable_005DE83CD1Ev
//! 0x003B0E3C 24Unk_main_vtable_005DE83CD0Ev
Unk_main_vtable_005DE83C::~Unk_main_vtable_005DE83C() {
    if (this->field_8) { sub_002FFAAC((void *)this->field_8); this->field_8 = 0; }
}

//! 0x003B5F9C 24Unk_main_vtable_005DE8F8D1Ev
Unk_main_vtable_005DE8F8::~Unk_main_vtable_005DE8F8() {
    sub_002FFAAC((void *)this->field_8);
}

//! 0x003CAA3C 24Unk_main_vtable_005DEDE0D1Ev
//! 0x003CAA00 24Unk_main_vtable_005DEDE0D0Ev
Unk_main_vtable_005DEDE0::~Unk_main_vtable_005DEDE0() {
    if (this->field_8) { sub_00139DA4((void *)this->field_8); this->field_8 = 0; this->field_4 = 0; }
}

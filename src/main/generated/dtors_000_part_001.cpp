// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005DD23C.h"
#include "Unk_main_vtable_005DD440.h"
#include "Unk_main_vtable_005DD480.h"

void sub_002FF2F8(void *);
void sub_003A3834(void *);
void sub_00360E7C(void *);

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

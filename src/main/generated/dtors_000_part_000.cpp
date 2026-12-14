// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005D4860.h"
#include "Unk_main_vtable_005D4C40.h"
#include "Unk_main_vtable_005D5238.h"
#include "Unk_main_vtable_005D5394.h"
#include "Unk_main_vtable_005D56B4.h"
#include "Unk_main_vtable_005D7688.h"
#include "Unk_main_vtable_005D81E4.h"
#include "Unk_main_vtable_005D93F0.h"
#include "Unk_main_vtable_005D9F98.h"
#include "Unk_main_vtable_005DA4CC.h"

extern "C" u8 data_00634224;
void sub_004684BC(void *);
void sub_001FF18C(void *);
void sub_0020AA60(void *);
void sub_00160F18(void *);

//! 0x001F11AC 24Unk_main_vtable_005D4860D1Ev
Unk_main_vtable_005D4860::~Unk_main_vtable_005D4860() {
    sub_004684BC(&data_00634224);
}

//! 0x001FF320 24Unk_main_vtable_005D4C40D0Ev
Unk_main_vtable_005D4C40::~Unk_main_vtable_005D4C40() {
    sub_001FF18C(this);
}

//! 0x0020AD18 24Unk_main_vtable_005D5238D1Ev
Unk_main_vtable_005D5238::~Unk_main_vtable_005D5238() {
    sub_0020AA60(this);
}

//! 0x0020BA7C 24Unk_main_vtable_005D5394D1Ev
Unk_main_vtable_005D5394::~Unk_main_vtable_005D5394() {}

//! 0x0052CE74 24Unk_main_vtable_005D56B4D1Ev
Unk_main_vtable_005D56B4::~Unk_main_vtable_005D56B4() {
    sub_00160F18((void *)this->field_24);
    sub_00160F18((void *)this->field_8);
}

//! 0x00269720 24Unk_main_vtable_005D7688D1Ev
Unk_main_vtable_005D7688::~Unk_main_vtable_005D7688() {}

//! 0x00271714 24Unk_main_vtable_005D81E4D1Ev
Unk_main_vtable_005D81E4::~Unk_main_vtable_005D81E4() {
    sub_00160F18((void *)this->field_30);
    sub_00160F18((void *)this->field_1C);
}

//! 0x0028DAB8 24Unk_main_vtable_005D93F0D1Ev
Unk_main_vtable_005D93F0::~Unk_main_vtable_005D93F0() {
    sub_00160F18((void *)this->field_8);
}

//! 0x002989CC 24Unk_main_vtable_005D9F98D1Ev
Unk_main_vtable_005D9F98::~Unk_main_vtable_005D9F98() {
    sub_00160F18((void *)this->field_38);
    sub_00160F18((void *)this->field_2C);
}

//! 0x0029F11C 24Unk_main_vtable_005DA4CCD1Ev
Unk_main_vtable_005DA4CC::~Unk_main_vtable_005DA4CC() {
    sub_00160F18((void *)this->field_4);
}

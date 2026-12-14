// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_DllField_vtable_00106ABC.h"
#include "Unk_DllField_vtable_0010769C.h"
#include "Unk_DllField_vtable_0010916C.h"
#include "Unk_DllField_vtable_0010A9EC.h"

void f_DllField_00088F3C(void *);
void f_DllField_00083B3C(void *);
void f_DllField_00071260(void *);

//! DllField:0x00029DC0 28Unk_DllField_vtable_0010769CD1Ev
Unk_DllField_vtable_0010769C::~Unk_DllField_vtable_0010769C() {
    f_DllField_00088F3C(this);
}

//! DllField:0x00044108 28Unk_DllField_vtable_0010916CD1Ev
Unk_DllField_vtable_0010916C::~Unk_DllField_vtable_0010916C() {
    f_DllField_00083B3C(this);
}

//! DllField:0x000B12A4 28Unk_DllField_vtable_0010A9ECD1Ev
Unk_DllField_vtable_0010A9EC::~Unk_DllField_vtable_0010A9EC() {
    this->field_14 = 0;
    f_DllField_00071260(this);
}

//! DllField:0x000065B4 28Unk_DllField_vtable_00106ABCC1Ev
Unk_DllField_vtable_00106ABC::Unk_DllField_vtable_00106ABC() {}

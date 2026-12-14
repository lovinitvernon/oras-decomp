#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x00250F4C sub_00250F4C
void sub_00250F4C(void*, Unk_Deletable* p) {
    delete p;
}

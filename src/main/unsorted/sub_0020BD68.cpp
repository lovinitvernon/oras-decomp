#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x0020BD68 sub_0020BD68
void sub_0020BD68(void*, Unk_Deletable* p) {
    delete p;
}

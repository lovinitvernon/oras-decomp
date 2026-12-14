#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x002058D8 sub_002058D8
void sub_002058D8(void*, Unk_Deletable* p) {
    delete p;
}

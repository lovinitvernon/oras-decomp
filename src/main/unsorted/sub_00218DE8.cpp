#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x00218DE8 sub_00218DE8
void sub_00218DE8(void*, Unk_Deletable* p) {
    delete p;
}

#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x00215048 sub_00215048
void sub_00215048(void*, Unk_Deletable* p) {
    delete p;
}

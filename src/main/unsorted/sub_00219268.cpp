#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x00219268 sub_00219268
void sub_00219268(void*, Unk_Deletable* p) {
    delete p;
}

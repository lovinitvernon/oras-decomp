#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x0029313C sub_0029313C
void sub_0029313C(void*, Unk_Deletable* p) {
    delete p;
}

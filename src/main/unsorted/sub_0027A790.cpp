#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x0027A790 sub_0027A790
void sub_0027A790(void*, Unk_Deletable* p) {
    delete p;
}

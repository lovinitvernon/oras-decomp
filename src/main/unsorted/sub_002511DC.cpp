#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x002511DC sub_002511DC
void sub_002511DC(void*, Unk_Deletable* p) {
    delete p;
}

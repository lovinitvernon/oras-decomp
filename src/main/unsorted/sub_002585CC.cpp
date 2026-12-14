#include "Unk_Deletable.h"

// deletes the second argument via its virtual destructor
//! 0x002585CC sub_002585CC
void sub_002585CC(void*, Unk_Deletable* p) {
    delete p;
}

#include "types.h"

void sub_001F9F30();

// from gflnet_PiaAdapter.cpp: invokes sub_001F9F30 and returns true
//! 0x00420D90 sub_00420D90
bool sub_00420D90() {
    sub_001F9F30();
    return true;
}

// file: src/main/unsorted/f_DllField_00089B7C.cpp
//! DllField:0x00089B7C f_DllField_00089B7C set=fpreg
#include "types.h"
// Type and member names are guesses.
struct Parameters { float values[13]; };
struct FieldObject { u8 pad[0x1c]; Parameters params; };
extern "C" void f_DllField_00089B7C(FieldObject* obj, const Parameters& params) {
    obj->params = params;
}

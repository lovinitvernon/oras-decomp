// file: src/main/unsorted/Pss364.cpp
//! DllPssRuleSelect:0x00000364 f_DllPssRuleSelect_00000364
#include "types.h"

struct Result { u8 first, second, third; };
struct System { u8 unknown[0x28]; Result* result; };
// Reset the selection state.
extern "C" void f_DllPssRuleSelect_00000364(System* system) {
    system->result->first = 4;
    system->result->third = 0;
}

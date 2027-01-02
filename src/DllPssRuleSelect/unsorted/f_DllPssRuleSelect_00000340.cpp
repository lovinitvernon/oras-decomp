// file: src/main/unsorted/Pss340.cpp
//! DllPssRuleSelect:0x00000340 f_DllPssRuleSelect_00000340
#include "types.h"
struct Result { u8 first, second, third; };
struct System { u8 pad[0x28]; Result* result; };
// Clear the selection when its mode is four.
extern "C" void f_DllPssRuleSelect_00000340(System* system) {
    if (system->result->first == 4) {
        system->result->first = 0;
        system->result->third = 0;
    }
}

#include "types.h"

// The game has no copy of this function: DllFieldEventPokeRideAction holds no function that only returns. What shows the calls: the error
// case of the module control (nn/ro/ModuleControl.cpp) loads each of two texts into r0 and has `mov r0, r0` after it,
// and 110 other modules have the same code and an empty function. The name is a guess.

// inlined: Unk_RoReport
extern "C" void Unk_RoReport(const char*) {
}

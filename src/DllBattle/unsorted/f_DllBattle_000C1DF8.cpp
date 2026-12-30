// file: src/main/unsorted/f_DllBattle_000C1DF8.cpp
//! DllBattle:0x000C1DF8 f_DllBattle_000C1DF8
#include "types.h"

// Forward the event to the shared handler. Argument names and types are guesses.
extern "C" void f_DllBattle_000C1DFC(void* sender, void* context, u32 event, void* data);

extern "C" void f_DllBattle_000C1DF8(void* sender, void* context, u32 event, void* data) {
    f_DllBattle_000C1DFC(sender, context, event, data);
}

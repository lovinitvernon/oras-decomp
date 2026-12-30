// file: src/main/unsorted/f_DllBattle_000A02CC.cpp
//! DllBattle:0x000A02CC f_DllBattle_000A02CC
#include "types.h"

// From the prior contributor's YesNo draft. Field name and type are guesses.
namespace btl { namespace app {
struct YesNo {
    u8 pad_0[0xD4];
    u8 kind;
};
}}

extern "C" void f_DllBattle_000A02D4(btl::app::YesNo* self);

extern "C" void f_DllBattle_000A02CC(btl::app::YesNo* self, u32 kind) {
    self->kind = kind;
    f_DllBattle_000A02D4(self);
}

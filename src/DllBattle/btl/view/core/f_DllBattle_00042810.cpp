// file: src/DllBattle/btl/view/core/f_DllBattle_00042810.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// the owned object's destructor is reached through the veneer at 0x1160 (code.bin 0x00484D4C)
class t_DllBattle_00001160 {
public:
    ~t_DllBattle_00001160();
    u32 m_0;
};

struct Unk_Battle42810 {
    u8 pad_0[0x84C];
    t_DllBattle_00001160* m_84C;
};

// deletes the object at +0x84C and forgets it
//! DllBattle:0x00042810 f_DllBattle_00042810
void f_DllBattle_00042810(Unk_Battle42810* self) {
    delete self->m_84C;
    self->m_84C = 0;
}

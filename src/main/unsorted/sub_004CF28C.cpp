#include "types.h"

// Takes the text of an input when it is ready: 0 when taken, 1 when it was not, 2 while it is pending.
// All names are guesses.

class Unk_Keyboard4CF28C {
public:
    void* GetPending() const;  // no copy in the game: src/main/inlined/Unk_Keyboard4CF28C.cpp

private:
    u8 pad_0[0x404];
    void* m_pending;
};

struct Unk_Owner4CF28C {
    u8 pad_0[0x450];
    Unk_Keyboard4CF28C m_input;
};

u32 sub_004B2A80(Unk_Keyboard4CF28C* input);
const u16* sub_0014EA9C(Unk_Keyboard4CF28C* input);  // returns its argument (the linker removed the call)
void sub_001003CC(u16* to, const u16* from);

//! 0x004CF28C sub_004CF28C
u32 sub_004CF28C(Unk_Owner4CF28C* owner, u16* text) {
    Unk_Keyboard4CF28C* input = &owner->m_input;
    u32 result = 2;
    if (input->GetPending() == 0) {
        bool isTaken = sub_004B2A80(input) != 0;
        result = isTaken ? 0 : 1;
        if (isTaken) {
            sub_001003CC(text, sub_0014EA9C(&owner->m_input));
        }
    }
    return result;
}

#include "types.h"

// Copies a text to one of an owner's names when the two differ. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Text464DA4;

struct Unk_Names {
    u8 pad_0[0x84];
    u16 m_names[8][17];  // the number of names is a guess
};

const u16* sub_004AB154(const Unk_Text464DA4* text);  // the pointer at +0x4 (the linker wrote its load over the call)
s32 sub_0010046E(const u16* a, const u16* b);
void sub_001001E0(u16* to, const u16* from, u32 count);

//! 0x00464DA4 sub_00464DA4 set=fpreg
bool sub_00464DA4(Unk_Names* names, u32 index, const Unk_Text464DA4* text) {
    bool isChanged = sub_0010046E(names->m_names[index], sub_004AB154(text)) != 0;
    if (isChanged) {
        sub_001001E0(names->m_names[index], sub_004AB154(text), 16);
    }
    return isChanged;
}

// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CEE3C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllField:0x000CEE3C f_DllField_000CEE3C
struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};
struct Unk_Page {
    u8 pad_0[0x48];
    Unk_Sight* unk_48;
    u8 pad_4C[0x68];
    u32 unk_B4;
};
extern "C" {
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006A9EC(Unk_Page* a0);
void f_DllField_0006C890(void* a0, u32 a1);
}
extern "C" u32 f_DllField_000CEE3C(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x62:
        page->unk_B4 |= 0x8000;
        break;
    case 0x63:
        page->unk_B4 |= 0x10000;
        break;
    case 0x64:
        f_DllField_0006C890(page->unk_48->unk_E0, 1);
        return 2;
    case 0x66:
        f_DllField_0006A9EC(page);
        return 1;
    default:
        return 0x21;
    }
    return 1;
}

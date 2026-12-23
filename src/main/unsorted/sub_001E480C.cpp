#include "types.h"

// Reads one value of a text by the id an entry points to. All names are guesses.

class Unk_Text;

void sub_001159A0(Unk_Text* text);
void sub_004542C8(Unk_Text* text, void* source, u32 id);
u32 sub_002FFF84(const Unk_Text* text);  // the u32 at +0xC (the linker wrote its load over the call)

class Unk_Texts {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void* GetSource();
};

class Unk_Text {
public:
    Unk_Text() { sub_001159A0(this); }

private:
    u32 unk_0[5];
};

struct Unk_Owner1E480C {
    u8 pad_0[0xC];
    u16* m_ids[0x2D9];
    Unk_Texts* m_texts;
};

//! 0x001E480C sub_001E480C
u32 sub_001E480C(Unk_Owner1E480C* owner, u32 index) {
    Unk_Text text;
    u16 id = *owner->m_ids[index];
    sub_004542C8(&text, owner->m_texts->GetSource(), id);
    return sub_002FFF84(&text);
}

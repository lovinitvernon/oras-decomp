#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_DllField_000B85C8_Obj {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Unk_10(u32 value); // slot +0x10
};

class Unk_DllField_000B85C8 {
public:
    u8 unk_0[0x1C];
    u32 m_1C;                         // +0x1C
    Unk_DllField_000B85C8_Obj* m_20;  // +0x20
    u8 unk_24[0x5C - 0x24];
    Unk_DllField_000B85C8_Obj* m_5C;  // +0x5C
    void f_DllField_000B85C8();
};

// passes the word at +0x1C to slot 4 of both objects, when present
//! DllField:0x000B85C8 f_DllField_000B85C8
void Unk_DllField_000B85C8::f_DllField_000B85C8() {
    if (m_20 != 0) {
        m_20->Unk_10(m_1C);
    }
    if (m_5C != 0) {
        m_5C->Unk_10(m_1C);
    }
}

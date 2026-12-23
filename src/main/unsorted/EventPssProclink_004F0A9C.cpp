#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 24
// bytes first. The first base's vtable uses 0x003E1C2C, matched in
// src/main/generated/tiny_003.cpp.
// field::EventPssProclink is the game's name; every other name and the fields are guesses.

extern "C" {
void sub_004219F4(u32, u32);
u32 sub_00139C3C();
}

namespace field {

class Unk_EventPssProclinkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x14];
};

class Unk_EventPssProclinkListener {
public:
    virtual void Vf0();
    virtual void Handle1(u32 a1);
};

class EventPssProclink : public Unk_EventPssProclinkBase, public Unk_EventPssProclinkListener {
public:
    virtual void Handle1(u32 a1);

    u8 pad_1C[0x10];
    u32 unk_2C;
    u8 pad_30[0x2e];
    u8 unk_5E;
};

//! 0x004F0A9C _ZThn24_N5field16EventPssProclink7Handle1Ej
void EventPssProclink::Handle1(u32 a1) {
    sub_004219F4(sub_00139C3C(), a1);
    unk_5E = 3;
    unk_2C = 0x23;
}

}

// file: src/DllField/field/EventFieldSkillSwimOn/f_DllField_0002CDE8.cpp
#include "types.h"

// A virtual method (slot 5) of field::EventFieldSkillSwimOn: it ends the work it holds and frees it.
// Every layout here is a guess; only offsets are the game's.

// a member known by its destructor, reached through the import veneer at 0x17D0
class t_DllField_000017D0 {
public:
    ~t_DllField_000017D0();
};

struct Unk_SwimOnWork {
    u8 pad_0[0x10];
    t_DllField_000017D0 unk_10;
};

struct Unk_SwimOnEvent {
    u8 pad_0[0x4c];
    Unk_SwimOnWork* unk_4c;
};

extern "C" void f_DllField_0002B2B4(Unk_SwimOnWork* work);

//! DllField:0x0002CDE8 f_DllField_0002CDE8
extern "C" void f_DllField_0002CDE8(Unk_SwimOnEvent* self) {
    f_DllField_0002B2B4(self->unk_4c);
    if (self->unk_4c != 0) {
        delete self->unk_4c;
        self->unk_4c = 0;
    }
}

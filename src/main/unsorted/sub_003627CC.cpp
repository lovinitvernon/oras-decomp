#include "types.h"

// Closes and deletes the object at 0x34, if any. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

struct Unk_3627CC {
    u8 pad_0[0x34];
    Unk_Object* unk_34;
};

void sub_003A6B3C(Unk_Object*);

//! 0x003627CC sub_003627CC
void sub_003627CC(Unk_3627CC* self) {
    if (self->unk_34 != 0) {
        sub_003A6B3C(self->unk_34);
        delete self->unk_34;
        self->unk_34 = 0;
    }
}

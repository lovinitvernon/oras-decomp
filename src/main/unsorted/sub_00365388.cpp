#include "types.h"

// Deletes both objects. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

struct Unk_365388 {
    Unk_Object* unk_0[2];
};

//! 0x00365388 sub_00365388
void sub_00365388(Unk_365388* self) {
    for (u32 i = 0; i < 2; i++) {
        if (self->unk_0[i] != 0) {
            delete self->unk_0[i];
            self->unk_0[i] = 0;
        }
    }
}

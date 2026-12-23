#include "types.h"

// Destroys the array, whose length a global has, and frees it. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();

    u8 pad_4[0x14];
};

struct Unk_531124 {
    u32 unk_0;
    u32 unk_4;
    Unk_Object* unk_8;
};

extern u32 data_00612584;
void sub_00160F18(void*);

//! 0x00531124 sub_00531124
void sub_00531124(Unk_531124* self) {
    if (self->unk_8 != 0) {
        for (u32 i = 0; i < data_00612584; i++) {
            self->unk_8[i].~Unk_Object();
        }
        sub_00160F18(self->unk_8);
        self->unk_8 = 0;
    }
}

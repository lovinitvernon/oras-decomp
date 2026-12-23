#include "types.h"

// Passes the call on to the listener at 4. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(unsigned long long, u32);
};

struct Unk_Adaptor {
    u32 unk_0;
    Unk_Object* unk_4;
};

//! 0x0053F278 sub_0053F278
void sub_0053F278(Unk_Adaptor* self, unsigned long long a1, u32 a2) {
    self->unk_4->Vf3(a1, a2);
}

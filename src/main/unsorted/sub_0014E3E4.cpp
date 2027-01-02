// file: src/main/unsorted/sub_0014E3E4.cpp
#include "types.h"
// Class, field and method names are guesses; only offsets match the binary.
//! 0x0014E3E4 sub_0014E3E4
extern "C" void sub_00170414(void* event);
class Unk_ExtSaveThread0014E3E4 {
public:
    virtual ~Unk_ExtSaveThread0014E3E4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Finish();
    u8 unk_4[0x10];
    u8 event[0x10];
    bool notify;
    u8 unk_25;
    bool finished;
    u8 unk_27;
};
extern "C" void sub_0014E3E4(Unk_ExtSaveThread0014E3E4* self) {
    if (!self->finished) {
        self->Finish();
        if (self->notify) {
            sub_00170414(self->event);
        }
        self->finished = true;
    }
}

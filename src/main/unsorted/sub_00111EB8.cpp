// file: src/main/unsorted/sub_00111EB8.cpp
#include "types.h"
// Class and field names are guesses; only offsets match the binary.
class Unk_Child00111EB8 {
public:
    virtual ~Unk_Child00111EB8();
};
struct Unk_Owner00111EB8 {
    u8 pad_0[0x644];
    Unk_Child00111EB8* child;
};
extern "C" bool sub_0013F8DC(Unk_Child00111EB8* child);
//! 0x00111EB8 sub_00111EB8
extern "C" bool sub_00111EB8(Unk_Owner00111EB8* self) {
    bool ret = true;
    if (self->child != 0) {
        if (sub_0013F8DC(self->child)) {
            return false;
        }
        if (self->child != 0) {
            delete self->child;
        }
        self->child = 0;
    }
    return ret;
}

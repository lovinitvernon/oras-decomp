// file: src/anywhere/the_answer_says.cpp
#include "types.h"

// clears 32 entries of 0x108 bytes after the vtable; the same code as sub_0045C874
// (savedata::MoveModelSave slot 5). the class is not identified: its name is a guess.
extern void sub_003016E0(void* dst, u32 size);

struct Unk_Entry45C498 {
    u8 data[0x108];
};

struct Unk_Class45C498 {
    void* vptr;
    Unk_Entry45C498 entries[0x20];
};

//! code.bin:0x0045C498 sub_0045C498
void sub_0045C498(Unk_Class45C498* self) {
    for (u32 i = 0; i < 0x20; i++) {
        sub_003016E0(&self->entries[i], sizeof(Unk_Entry45C498));
    }
}

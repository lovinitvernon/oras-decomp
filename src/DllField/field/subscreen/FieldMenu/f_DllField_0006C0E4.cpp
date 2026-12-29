// file: src/DllField/field/subscreen/FieldMenu/f_DllField_0006C0E4.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllField:0x0006C0E4 f_DllField_0006C0E4
struct Unk_NoteOwner {
    u8 pad_0[0x70];
    void* unk_70;
    u8 pad_74[0x50];
    u32 unk_C4;
};
extern "C" {
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}
static void StopNote(Unk_NoteOwner* owner) {
    u32 id = owner->unk_C4;
    if (id != 0xD && f_DllField_000016F0(owner->unk_70, id)) {
        f_DllField_00003990(owner->unk_70, id);
    }
}
static void Play(Unk_NoteOwner* owner, u32 id) {
    StopNote(owner);
    f_DllField_000011B8(owner->unk_70, id, 1);
    f_DllField_00001318(owner->unk_70, id, 0.0f);
    f_DllField_000011C0(owner->unk_70, id, 1);
    owner->unk_C4 = id;
}

extern "C" void f_DllField_0006C0E4(Unk_NoteOwner* owner, u32 id) {
    Play(owner, id);
}

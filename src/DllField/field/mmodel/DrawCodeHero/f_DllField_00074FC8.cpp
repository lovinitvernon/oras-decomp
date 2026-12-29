// file: src/DllField/field/mmodel/DrawCodeHero/f_DllField_00074FC8.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
class Unk_Actor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual s32 vfA0();
    virtual void vfA4();
    virtual s32 vfA8(s32 id);
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4(s32 index, u32 value);
};
struct Unk_ActorHolder {
    u8 pad_0[0x1FC];
    Unk_Actor* unk_1FC;
};
extern "C" {
extern const s32 data_DllField_0014223C[];
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
//! DllField:0x00074FC8 f_DllField_00074FC8 set=fpreg
static void Set(Unk_Actor* actor, s32 id, u32 value) {
    s32 key = id;
    s32 count = actor->vfA0();
    s32 index = actor->vfA8(key);
    if (index >= 0 && index < count) {
        actor->vfB4(index, value);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}
static void SetIn(Unk_ActorHolder* holder, u32 kind, u32 value) {
    s32 id = data_DllField_0014223C[kind];
    Set(holder->unk_1FC, id, value);
}
extern "C" void f_DllField_00074FC8(Unk_ActorHolder* holder, u32 kind, u32 value) {
    SetIn(holder, kind, value);
}

// file: src/DllField/field/script/shared/f_DllField_000969BC.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllField:0x000969BC f_DllField_000969BC
class Unk_Handle {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
struct Unk_EventParts {
    u32 unk_0;
    Unk_Handle* unk_4;
    Unk_Handle* unk_8;
    u32 unk_C;
    Unk_Owned* unk_10;
};
struct Unk_EventOwner {
    u32 unk_0;
    Unk_EventParts* parts;
};
extern "C" {
void* f_DllField_00001048();
void* f_DllField_000013E0(void*);
void f_DllField_00003860();
}
extern "C" void f_DllField_000969BC(Unk_EventOwner* me) {
    f_DllField_000013E0(f_DllField_00001048());
    Unk_EventParts* parts = me->parts;
    if (parts->unk_4 != 0) {
        parts->unk_4->Release();
        parts->unk_4 = 0;
    }
    if (parts->unk_8 != 0) {
        parts->unk_8->Release();
        parts->unk_8 = 0;
    }
    if (parts->unk_10 != 0) {
        delete parts->unk_10;
        parts->unk_10 = 0;
    }
    f_DllField_00003860();
}

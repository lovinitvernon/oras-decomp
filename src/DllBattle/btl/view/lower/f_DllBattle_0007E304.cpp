// file: src/DllBattle/btl/view/lower/f_DllBattle_0007E304.cpp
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

//! DllBattle:0x0007E304 f_DllBattle_0007E304
struct Unk_Scene {
    u8 pad_0[0xC];
    Unk_Owned* unk_C;
    Unk_Owned* unk_10;
    Unk_Owned* unk_14;
    u8 pad_18[0xC];
    Unk_Owned* unk_24;
};
struct Unk_TimeSpan {
    long long nanoseconds;
};
extern "C" {
bool f_DllBattle_00000960(void*);
void f_DllBattle_00001B68(Unk_TimeSpan span);
void f_DllBattle_00001C10(void*);
void f_DllBattle_00001C18(void*);
void f_DllBattle_00001C20(void*);
void f_DllBattle_00000370(void*);
void f_DllBattle_00000378(void*);
void f_DllBattle_00000380(void*);
}
static inline Unk_TimeSpan FromMilliseconds(long long count) {
    Unk_TimeSpan span;
    span.nanoseconds = count * 1000000;
    return span;
}
extern "C" void f_DllBattle_0007E304(Unk_Scene* me) {
    while (f_DllBattle_00000960(me->unk_24)) {
        f_DllBattle_00001B68(FromMilliseconds(1));
    }
    delete me->unk_24;
    if (me->unk_14 != 0) {
        delete me->unk_14;
        me->unk_14 = 0;
    }
    f_DllBattle_00001C10(me->unk_10);
    f_DllBattle_00001C18(me->unk_10);
    delete me->unk_10;
    f_DllBattle_00001C20(me->unk_C);
    f_DllBattle_00000370(me->unk_C);
    f_DllBattle_00000378(me->unk_C);
    f_DllBattle_00000380(me->unk_C);
    delete me->unk_C;
    me->unk_C = 0;
}

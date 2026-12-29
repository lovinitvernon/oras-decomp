#include "types.h"

// Frees the parts of the panels
// (all names are guesses).

struct Unk_Ob;
struct Unk_Box;

struct Unk_Ob {
    virtual ~Unk_Ob();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

struct Unk_Box {
    u8 unk_0[0x50];
    Unk_Ob* p0;
    Unk_Ob* p1;
    Unk_Ob* p2;
    Unk_Ob* p3;
    Unk_Ob* p4;
    Unk_Ob* p5;
    Unk_Ob* p6;
    Unk_Ob* p7;
    Unk_Ob* p8;
};

//! DllBattle:0x00036604 f_DllBattle_00036604
extern "C" void f_DllBattle_00036604(Unk_Box* me) {
    if (me->p8 != 0) {
        delete me->p8;
        me->p8 = 0;
    }
    if (me->p7 != 0) {
        delete me->p7;
        me->p7 = 0;
    }
    if (me->p6 != 0) {
        delete me->p6;
        me->p6 = 0;
    }
    if (me->p5 != 0) {
        delete me->p5;
        me->p5 = 0;
    }
    if (me->p4 != 0) {
        delete me->p4;
        me->p4 = 0;
    }
    if (me->p3 != 0) {
        delete me->p3;
        me->p3 = 0;
    }
    if (me->p2 != 0) {
        delete me->p2;
        me->p2 = 0;
    }
    if (me->p1 != 0) {
        delete me->p1;
        me->p1 = 0;
    }
    if (me->p0 != 0) {
        delete me->p0;
        me->p0 = 0;
    }
}

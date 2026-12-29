// file: src/DllBattle/btl/app/TripleWazaSelect/f_DllBattle_0009E028.cpp
#include "types.h"

// TripleWazaSelect slot 9 (a guess at what it does): on event 5, flips a
// switch byte, redraws for it, and when it was off plays a sound unless the
// object at +0x20 says not to. The classes, fields and names are guesses:
// only the offsets, slots and the sound id are the game's.

class Unk_WazaHelper {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 IsBusy();  // slot 13
};

struct Unk_TripleWaza9 {
    u8 unk_0[0x20];
    Unk_WazaHelper* helper;  // +0x20
    u8 unk_24[0xc1];
    s8 on;  // +0xE5
};

extern "C" {
void f_DllBattle_00000240(u32 sound, u32, s32, u32);
void f_DllBattle_00054DD4(Unk_TripleWaza9* me, s32 on);

//! DllBattle:0x0009E028 f_DllBattle_0009E028
void f_DllBattle_0009E028(Unk_TripleWaza9* me, u32 event) {
    if (event != 5) {
        return;
    }
    s8 was = me->on;
    me->on ^= 1;
    f_DllBattle_00054DD4(me, was ^ 1);
    if (was == 0) {
        u32 sound = 0xD0266;
        Unk_WazaHelper* helper = me->helper;
        // starts as the helper itself, so no helper reads as not busy
        u32 busy = (u32)helper;
        if (helper != 0) {
            busy = helper->IsBusy();
        }
        if (busy == 0) {
            f_DllBattle_00000240(sound, 0, -1, 0);
        }
    }
}
}

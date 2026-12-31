// file: src/main/unsorted/sub_DllBattle_0009F210.cpp
// file: src/DllBattle/btl/app/SingleWazaSelect/f_DllBattle_0009F210.cpp
// The same shape as DllBattle:0x0009E028 with other constants or offsets; type and field names are guesses.
#include "types.h"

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
    virtual u32 IsBusy();
};

struct Unk_TripleWaza9 {
    u8 unk_0[0x20];
    Unk_WazaHelper* helper;
    u8 unk_24[0xc1];
    s8 on;
};

extern "C" {
void f_DllBattle_00000240(u32 sound, u32, s32, u32);
void f_DllBattle_0005426C(Unk_TripleWaza9* me, s32 on);

//! DllBattle:0x0009F210 f_DllBattle_0009F210
void f_DllBattle_0009F210(Unk_TripleWaza9* me, u32 event) {
    if (event != 6) {
        return;
    }
    s8 was = me->on;
    me->on ^= 1;
    f_DllBattle_0005426C(me, was ^ 1);
    if (was == 0) {
        u32 sound = 0xD0266;
        Unk_WazaHelper* helper = me->helper;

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

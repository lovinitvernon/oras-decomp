// file: src/DllField/app/pss/pss_interfare_window/Proc/f_DllField_00014FA8.cpp
#include "types.h"
//! DllField:0x00014FA8 f_DllField_00014FA8
class Unk_InterfareView {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
};
struct Unk_InterfareSetting {
    u8 pad_0[0x1c];
    u8 unk_1c;
    u8 unk_1d;
};
struct Unk_InterfareWork {
    u8 pad_0[4];
    Unk_InterfareView* unk_4;
    u8 unk_8[0x18];
    Unk_InterfareSetting* unk_20;
    u8 unk_24;
    u8 unk_25;
    void SetState(u8 next) { unk_24 = next; }
};
struct Unk_InterfareProc {
    u8 pad_0[0x24];
    Unk_InterfareWork* unk_24;
};
extern "C" void f_DllField_00014784(Unk_InterfareWork* work);
extern "C" void f_DllField_000003F8(Unk_InterfareView* view, u32 a1);
extern "C" bool f_DllField_00000550();
extern "C" void f_DllField_00000270(void* a0);
static void Forget(Unk_InterfareWork* work, Unk_InterfareView* view) {
    Unk_InterfareWork* owner = work;
    owner->unk_4 = view;
}
static void CloseView(Unk_InterfareWork* work) {
    if (work->unk_4 != 0) {
        work->unk_4->Vf6();
        Forget(work, 0);
    }
}
static void WaitFade(Unk_InterfareWork* work, u8 next) {
    if (f_DllField_00000550()) {
        work->unk_24 = next;
    }
}
static bool Step(Unk_InterfareWork* work) {
    Unk_InterfareWork* me = work;
    switch (me->unk_24) {
    case 0:
        f_DllField_00014784(me);
        break;
    case 1:
        if (me->unk_25) {
            f_DllField_000003F8(me->unk_4, 0);
            me->SetState((me->unk_20->unk_1c && me->unk_20->unk_1d) ? 2 : 3);
        }
        break;
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        CloseView(me);
        f_DllField_00000270(me->unk_8);
        me->SetState(4);
    case 4:
        return false;
    }
    return true;
}
extern "C" bool f_DllField_00014FA8(Unk_InterfareProc* self) {
    Unk_InterfareWork* work = self->unk_24;
    bool busy = Step(work);
    if (work->unk_4 != 0) {
        work->unk_4->Vf8();
    }
    if (busy) {
        return false;
    }
    return true;
}

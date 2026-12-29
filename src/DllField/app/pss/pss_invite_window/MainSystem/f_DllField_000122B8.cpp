// file: src/DllField/app/pss/pss_invite_window/MainSystem/f_DllField_000122B8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllField:0x000122B8 f_DllField_000122B8 set=fpreg
struct Unk_StepView {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
    virtual void Vf7();
    virtual void Draw();
};
struct Unk_StepParts { u8 pad_0[0xC]; void* unk_C; };
struct Unk_Receive {
    u32 unk_0;
    Unk_StepView* m_view;
    u32 m_heap[6];
    Unk_StepParts* m_parts;
    u8 m_step;
    bool m_done;
};
extern "C" {
void f_DllField_00012148(Unk_Receive*);
void f_DllField_000003F8(void*, u32);
void f_DllField_00000568(u32, u32, u32, u32);
bool f_DllField_00000550();
bool f_DllField_00000820(void*);
void f_DllField_00000270(void*);
void f_DllField_00000858(void*);
}
static inline void SetStep(Unk_Receive* me, u8 step) {
    me->m_step = step;
}
static inline void WaitFade(Unk_Receive* me, u8 next) {
    if (f_DllField_00000550()) {
        me->m_step = next;
    }
}
static void End(Unk_Receive* me) {
    if (me->m_view != 0) {
        me->m_view->Close();
        me->m_view = 0;
    }
    f_DllField_00000270(me->m_heap);
}
static bool Step(Unk_Receive* me) {
    switch (me->m_step) {
    case 0:
        f_DllField_00012148(me);
        break;
    case 1:
        if (me->m_done) {
            f_DllField_000003F8(me->m_view, 0);
            f_DllField_00000568(1, 4, 1, 0);
            SetStep(me, 2);
        }
        break;
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        if (!f_DllField_00000820(me->m_parts->unk_C)) {
            break;
        }
        End(me);
        SetStep(me, 4);
    case 4:
        return false;
    }
    return true;
}
extern "C" bool f_DllField_000122B8(Unk_Receive* me) {
    Unk_Receive* work = me;
    bool going = Step(work);
    if (me->m_view != 0) {
        me->m_view->Draw();
    }
    f_DllField_00000858(me->m_parts->unk_C);
    return going;
}

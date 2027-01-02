// file: src/main/unsorted/f_DllLiveCup_00005918__DllLiveCup_0x00005918.cpp
#include "types.h"
// Makes the step object of a live cup for a state and hands it the system's shared parts.
// Class names are the game's own; fields, their names and the member types are guesses.
//! DllLiveCup:0x00005918 f_DllLiveCup_00005918 set=fpreg
struct Unk_Heap;
struct Unk_CupWork {
    u8 unk_0[0x1c];
    void* unk_1C;
};
struct Unk_CupViews {
    u8 unk_0[9];
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    u32 unk_C;
    u32 unk_10;
    u8 unk_14[8];
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};
class t_DllLiveCup_00000598 {
public:
    t_DllLiveCup_00000598();
    ~t_DllLiveCup_00000598();
    u32 unk_0;
};
extern "C" {
void f_DllLiveCup_000001A8(u32, u32, u32);
void* f_DllLiveCup_00000200(u32, Unk_Heap*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllLiveCup_00000200(size, heap); }
class Unk_Listener {
public:
    virtual void v0();
};
// the base of all steps (netapp::live_cup::ProcBase), known by its constructor's address
class t_DllLiveCup_000058D8 {
public:
    t_DllLiveCup_000058D8();
    virtual ~t_DllLiveCup_000058D8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    void Setup(Unk_CupWork* work, Unk_Heap* heap, void* net, void* view, u8 last, const Unk_CupViews* views) {
        unk_4 = work;
        unk_8 = work->unk_1C;
        unk_C = heap;
        unk_10 = net;
        unk_14 = view;
        unk_18 = views->unk_10;
        unk_1C = views->unk_1C;
        unk_20 = views->unk_20;
        unk_24 = views->unk_24;
        unk_28 = views->unk_9;
        unk_29 = views->unk_A;
        unk_2C = views->unk_C;
        unk_30 = views->unk_28;
        unk_3A = last;
        if (net == 0) {
            f_DllLiveCup_000001A8(0, 0, 0);
        }
    }
    Unk_CupWork* unk_4;
    void* unk_8;
    Unk_Heap* unk_C;
    void* unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 unk_28;
    u8 unk_29;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u8 unk_38;
    u8 unk_39;
    u8 unk_3A;
    u8 unk_3B;
    u32 unk_3C;
    u32 unk_40[3];
};
namespace netapp { namespace live_cup {
namespace proc {
class ProcFirst : public ::t_DllLiveCup_000058D8 { public: ProcFirst() {} virtual ~ProcFirst(); u32 unk_4C; };
class ProcRecvCard : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcRecvCard() {} virtual ~ProcRecvCard(); virtual void v0(); u32 unk_50[2]; };
class ProcRecvCardWait : public ::t_DllLiveCup_000058D8, public Unk_Listener {
public:
    ProcRecvCardWait() : unk_58(0), unk_59(0), unk_5A(0) {}
    virtual ~ProcRecvCardWait();
    virtual void v0();
    u32 unk_50[2];
    u8 unk_58;
    u8 unk_59;
    u8 unk_5A;
    u32 unk_5C;
};
class ProcRecvCardCheck : public ::t_DllLiveCup_000058D8 { public: ProcRecvCardCheck() {} virtual ~ProcRecvCardCheck(); u32 unk_4C[3]; };
class ProcRockCheck : public ::t_DllLiveCup_000058D8, public Unk_Listener {
public:
    ProcRockCheck() : unk_58(0), unk_5C(0) {}
    virtual ~ProcRockCheck(); virtual void vf7();
    virtual void v0();
    u32 unk_50[2];
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60[6];
    ::t_DllLiveCup_00000598 unk_78;
    u32 unk_7C;
};
class ProcMenu : public ::t_DllLiveCup_000058D8, public Unk_Listener {
public:
    ProcMenu() : unk_54(0), unk_58(0), unk_5C(0), unk_60(0) {}
    virtual ~ProcMenu();
    virtual void v0();
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
};
class ProcMatching : public ::t_DllLiveCup_000058D8, public Unk_Listener {
public:
    ProcMatching() : unk_58(0), unk_5C(0) {}
    virtual ~ProcMatching();
    virtual void v0();
    u32 unk_50[2];
    u32 unk_58;
    u32 unk_5C;
};
class ProcMatchingCheck : public ::t_DllLiveCup_000058D8 { public: ProcMatchingCheck() {} virtual ~ProcMatchingCheck(); u32 unk_4C[3]; };
class ProcStandbyBattle : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcStandbyBattle() {} virtual ~ProcStandbyBattle(); virtual void vf7(); virtual void v0(); u32 unk_50[2]; };
class ProcBattleReturn : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcBattleReturn() {} virtual ~ProcBattleReturn(); virtual void vf7(); virtual void v0(); u32 unk_50[6]; };
class ProcLookBack : public ::t_DllLiveCup_000058D8, public Unk_Listener {
public:
    ProcLookBack() : unk_58(0) {}
    virtual ~ProcLookBack();
    virtual void v0();
    u32 unk_50[2];
    u32 unk_58;
    u32 unk_5C;
};
class ProcEntryLeave : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcEntryLeave() {} virtual ~ProcEntryLeave(); virtual void v0(); u32 unk_50[2]; };
class ProcInternetCupCheck : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcInternetCupCheck() {} virtual ~ProcInternetCupCheck(); virtual void v0(); u32 unk_50[2]; };
class ProcBattleCountCheck : public ::t_DllLiveCup_000058D8, public Unk_Listener { public: ProcBattleCountCheck() {} virtual ~ProcBattleCountCheck(); virtual void vf7(); virtual void v0(); u32 unk_50[2]; };
class ProcError : public ::t_DllLiveCup_000058D8 { public: ProcError() {} virtual ~ProcError(); u32 unk_4C; };
}}}
using namespace netapp::live_cup::proc;
struct Unk_CupManager {
    u32 unk_0;
    Unk_Heap* heap;
    Unk_CupWork* work;
    void* net;
    void* view;
    Unk_CupViews* views;
    t_DllLiveCup_000058D8* proc;
    u8 last;
};
extern "C" void f_DllLiveCup_00005918(Unk_CupManager* me, u32 next) {
    if (me->net == 0) {
        f_DllLiveCup_000001A8(0, 0, 0);
    }
    switch (next) {
    case 0:
        break;
    case 1:
        me->proc = new (me->heap) ProcFirst();
        break;
    case 2:
        me->proc = new (me->heap) ProcRecvCard();
        break;
    case 3:
        me->proc = new (me->heap) ProcRecvCardWait();
        break;
    case 4:
        me->proc = new (me->heap) ProcRecvCardCheck();
        break;
    case 5:
        me->proc = new (me->heap) ProcRockCheck();
        break;
    case 6:
        me->proc = new (me->heap) ProcMenu();
        break;
    case 7:
        me->proc = new (me->heap) ProcMatching();
        break;
    case 8:
        me->proc = new (me->heap) ProcMatchingCheck();
        break;
    case 9:
        me->proc = new (me->heap) ProcStandbyBattle();
        break;
    case 10:
        me->proc = new (me->heap) ProcBattleReturn();
        break;
    case 11:
        me->proc = new (me->heap) ProcLookBack();
        break;
    case 12:
        me->proc = new (me->heap) ProcEntryLeave();
        break;
    case 13:
        me->proc = new (me->heap) ProcInternetCupCheck();
        break;
    case 14:
        me->proc = new (me->heap) ProcBattleCountCheck();
        break;
    case 15:
        me->proc = new (me->heap) ProcError();
        break;
    }
    if (me->proc != 0) {
        me->proc->Setup(me->work, me->heap, me->net, me->view, me->last, me->views);
    }
    me->last = next;
}

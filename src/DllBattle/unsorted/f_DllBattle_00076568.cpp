// file: src/main/unsorted/f_DllBattle_00076568.cpp
#include "DllBattle/BattleView.h"

// The battle ends: what the view shows the player's side doing (all names are guesses).

// the view, for the methods that take a trainer
struct Unk_EndView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual u32 Mode();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual bool v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual u32 TrainerAt(u32 side);
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39(u32 trainer);
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual s32 v64(u32 trainer);
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual bool v68(u32 trainer);
    virtual bool v69(u32 trainer);
};

extern "C" {
void f_DllBattle_0005C6D0(Unk_ViewTrainer* trainer, u32 at);
void f_DllBattle_0005D600(Unk_ViewData* data);
}

static void Fill(u8* targets, const u8& none) {
    f_DllBattle_0007611C(targets, none);
}

static void Reset(Unk_View* view, u32 none) {
    u8* targets = view->targets;
    Fill(targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

static void SetEnd(Unk_View* view, bool won) {
    if (won) {
        view->unk_6D4 = 1;
        view->unk_6D8 = 3;
    } else {
        view->unk_6D4 = 0;
        view->unk_6D8 = 2;
    }
}

//! DllBattle:0x00076568 f_DllBattle_00076568 set=fpreg
extern "C" void f_DllBattle_00076568(Unk_View* view, u32 kind) {
    f_DllBattle_0005D600(view->data);
    Reset(view, 0xFF);
    SetEnd(view, kind == 1);
    view->state = 0x100;
    view->unk_6C0 = 0;
    if (kind != 1 && kind != 3) {
        return;
    }
    reinterpret_cast<Unk_EndView*>(view)->v39(reinterpret_cast<Unk_EndView*>(view)->TrainerAt(0));
    if (reinterpret_cast<Unk_EndView*>(view)->v64(reinterpret_cast<Unk_EndView*>(view)->TrainerAt(0)) != -1 || reinterpret_cast<Unk_EndView*>(view)->v69(reinterpret_cast<Unk_EndView*>(view)->TrainerAt(0)) || reinterpret_cast<Unk_EndView*>(view)->v68(reinterpret_cast<Unk_EndView*>(view)->TrainerAt(0))) {
        if (reinterpret_cast<Unk_EndView*>(view)->v29()) {
            f_DllBattle_0005E0A8(view, 0x330);
        } else {
            f_DllBattle_0005E0A8(view, 0x32E);
        }
        view->state = 0;
        view->unk_6B8 = 0;
        view->mirrored = 0;
        f_DllBattle_0005C6D0(view->trainers[1], 3);
        f_DllBattle_0005C6D0(view->trainers[3], 3);
    } else {
        if (reinterpret_cast<Unk_EndView*>(view)->v29()) {
            f_DllBattle_0005E0A8(view, 0x32F);
        } else if (reinterpret_cast<Unk_EndView*>(view)->Mode() == 4) {
            f_DllBattle_0005E0A8(view, 0x331);
        } else {
            f_DllBattle_0005E0A8(view, 0x32D);
        }
        view->state = 0;
        view->unk_6C0 = 1;
        view->unk_6B8 = 0;
        view->mirrored = 0;
    }
}

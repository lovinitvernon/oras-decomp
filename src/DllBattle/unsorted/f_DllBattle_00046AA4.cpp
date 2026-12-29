// file: src/main/unsorted/f_DllBattle_00046AA4.cpp
#include "DllBattle/BattleView.h"

// A pokemon leaves the field: what the view does first (all names are guesses).

struct Unk_ViewWaits {
    u8 unk_0[0x30];
    u8 unk_30;
    u8 unk_31[3];
    u8 unk_34[3];

    void Clear(u32 i) {
        if (i >= 3) {
            f_DllBattle_000003A8(0, 0, 0);
            return;
        }
        unk_30 = 0;
        unk_31[i] = 0;
        unk_34[i] = 0;
    }
};

// the view, for the one method that gives a place as a byte
struct Unk_PlaceView {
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
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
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
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual u8 PositionOf(u32 pokemon);
};

static void Clear(Unk_View* view, const u8& none) {
    u8* targets = view->targets;
    f_DllBattle_0007611C(targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

static void Reset(Unk_View* view) {
    u8 none = 0xFF;
    Clear(view, none);
}

//! DllBattle:0x00046AA4 f_DllBattle_00046AA4 set=fpreg
extern "C" void f_DllBattle_00046AA4(Unk_View* view, u32 pokemon, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0x958);
    Reset(view);
    u8 at = reinterpret_cast<Unk_PlaceView*>(view)->PositionOf(pokemon);
    view->user = at;
    Unk_ViewModel* model = view->models[at];
    model->v59(view->PokemonAt(at));
    view->state = 0;
    if (view->IsSkipping()) {
        view->state = 0x14;
    }
    if (view->v31() == a) {
        reinterpret_cast<Unk_ViewWaits*>(reinterpret_cast<u8*>(view->data) + 0x5C)->Clear(b);
    }
}

// file: src/DllBattle/btl/BtlvModelPoke/f_DllBattle_0002DC34.cpp
//! DllBattle:0x0002DC34 f_DllBattle_0002DC34
#include "types.h"
struct Unk_PokeBody {
    u8 unk_0[0x1DC];
    u32 hasExtra;
    bool HasExtra() const { return hasExtra != 0; }
};
struct Unk_BattleView {
    u8 unk_0[0xED];
    u8 doubleDraw;
    u8 unk_EE[0xFE];
    void* scene;
};
struct Unk_PokeHelper {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void
    v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual
    void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void
    v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void
    v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void
    v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51();
    virtual void Show(u32 flags);
    u8 unk_4[0xF0];
    u32 id;
};
struct Unk_PokeTail {
    u8 unk_0[0x64];
    Unk_PokeBody* body;
    u8 unk_68[0x44];
    Unk_PokeHelper* helper;
};
struct Unk_PokeModel {
    u8 unk_0[0xB4];
    u8 shown;
    u8 unk_B5[0x3];
    Unk_BattleView* view;
    u8 unk_BC[0x38];
    u32 id;
    u8 unk_F8[0x8];
    Unk_PokeTail tail;
    void* Scene() const { return view->scene; }
};
extern "C" void f_DllBattle_00000B28(void* scene, u32 id, u32 value);
extern "C" void f_DllBattle_00000B30(void* scene, u32 id, u32 value);
extern "C" void f_DllBattle_00000B38(Unk_PokeBody* body, void* scene, u32 a, u32 b, u32 c, u32 d);
extern "C" void f_DllBattle_00000A90(void* scene, u32 id, u32 on, s32 value);
extern "C" void f_DllBattle_0002DC34(Unk_PokeModel* model) {
    if (model->shown) {
        return;
    }
    Unk_BattleView* view = model->view;
    Unk_PokeBody* body = model->tail.body;
    void* scene = view->scene;
    if (body->hasExtra != 0) {
        f_DllBattle_00000B28(scene, model->id, 0);
        f_DllBattle_00000B30(scene, model->id, 8);
        f_DllBattle_00000B30(scene, model->id, 0x12);
    }
    f_DllBattle_00000B38(model->tail.body, scene, 0, 8, 7, 0);
    f_DllBattle_00000B38(model->tail.body, scene, 0, 0x12, 0x11, 1);
    model->shown = 1;
    model->tail.helper->Show(0x200);
    if (model->view->doubleDraw) {
        f_DllBattle_00000A90(scene, model->tail.helper->id, 1, -1);
        f_DllBattle_00000A90(scene, model->tail.helper->id, 1, 0x19);
        f_DllBattle_00000A90(scene, model->id, 1, 0x19);
    }
}

// file: src/DllBattle/btl/BtlvModelPoke/f_DllBattle_0002DD50.cpp
#include "types.h"

// btl::BtlvModelPoke vf65: the body's (+0x164) value through the import veneer at 0xB40 while the model answers
// yes to its slot-38 query, else 0. Layout and names are guesses.

extern "C" f32 f_DllBattle_00000B40(void* body);

struct Unk_PokeModel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37();
    virtual bool IsShown();  // slot 38
    u8 unk_4[0x160];
    void* body;  // +0x164
};

//! DllBattle:0x0002DD50 f_DllBattle_0002DD50
extern "C" f32 f_DllBattle_0002DD50(Unk_PokeModel* model) {
    if (model->IsShown()) {
        return f_DllBattle_00000B40(model->body);
    }
    return 0.0f;
}

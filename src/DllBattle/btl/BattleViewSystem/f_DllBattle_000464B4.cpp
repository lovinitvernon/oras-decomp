// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000464B4.cpp
#include "types.h"

// btl::BattleViewSystem vf69: whether its slot-40 lookup for the given key gives 0x67 or 0x68. Layout and names are
// guesses.

struct Unk_ViewSystem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void
    v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual
    void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void
    v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void
    v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39();
    virtual u32 Lookup(u32 key);  // slot 40
};

//! DllBattle:0x000464B4 f_DllBattle_000464B4
extern "C" bool f_DllBattle_000464B4(Unk_ViewSystem* sys, u32 key) {
    u32 v = sys->Lookup(key);
    return v == 0x67 || v == 0x68;
}

// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2EB8.cpp
#include "types.h"

// btl::BattleViewSystem slot 46; the layout and the callee types are guesses.
struct Unk_Rule;

struct Unk_ViewSystem_D2EB8 {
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
    virtual s32 v32();
    u8 unk_4[8];
    Unk_Rule* rule;
};

extern "C" void f_DllBattle_000D1E08(Unk_Rule*, s32);

//! DllBattle:0x000D2EB8 f_DllBattle_000D2EB8
extern "C" void f_DllBattle_000D2EB8(Unk_ViewSystem_D2EB8* me) {
    f_DllBattle_000D1E08(me->rule, me->v32());
}

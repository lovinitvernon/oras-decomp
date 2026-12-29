// file: src/DllBattle/btl/app/BattleParameterAccessor/f_DllBattle_000D3324.cpp
#include "types.h"

// btl::app::BattleParameterAccessor slot 16: hands its own value to the object at +4; names and types are guesses.
struct Unk_Target_D3324 {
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
    virtual void v23(u32 value);
};

struct Unk_Accessor_D3324 {
    virtual void v0();
    virtual u32 v1();
    Unk_Target_D3324* target;
};

//! DllBattle:0x000D3324 f_DllBattle_000D3324
extern "C" void f_DllBattle_000D3324(Unk_Accessor_D3324* me) {
    me->target->v23(me->v1());
}

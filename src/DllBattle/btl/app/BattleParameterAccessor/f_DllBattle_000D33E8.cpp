// file: src/DllBattle/btl/app/BattleParameterAccessor/f_DllBattle_000D33E8.cpp
#include "types.h"

// btl::app::BattleParameterAccessor slot 6: forwards its argument to virtual 19 of the object at +4; names and types are guesses.
struct Unk_Target_D33E8 {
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
    virtual void v16(u32 value);
    virtual void v17();
    virtual void v18();
    virtual void v19(u32 value);
};

struct Unk_Accessor_D33E8 {
    virtual void v0();
    Unk_Target_D33E8* target;
};

//! DllBattle:0x000D33E8 f_DllBattle_000D33E8
extern "C" void f_DllBattle_000D33E8(Unk_Accessor_D33E8* me, u32 value) {
    me->target->v19(value);
}

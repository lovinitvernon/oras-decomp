// file: src/main/unsorted/sub_DllBattle_000D10D8.cpp
// file: build/work/sub_DllBattle_000D10D8.cpp
#include "types.h"

// Guesses: the class stands for btl::BattleViewSystem; method and field names and types are guesses, only the
// slots and offsets are the game's.
struct Unk_D1DDC_Core;

class Unk_D1DDC_View {
public:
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
    virtual u8 v31();

    u8 pad_4[0x8];
    Unk_D1DDC_Core* unk_C;
};

extern "C" u8 f_DllBattle_000D1104(Unk_D1DDC_Core*, u8);

//! DllBattle:0x000D10D8 f_DllBattle_000D10D8
extern "C" u8 f_DllBattle_000D10D8(Unk_D1DDC_View* me) {
    return f_DllBattle_000D1104(me->unk_C, me->v31());
}

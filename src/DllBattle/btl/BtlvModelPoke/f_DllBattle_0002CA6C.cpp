// file: src/DllBattle/btl/BtlvModelPoke/f_DllBattle_0002CA6C.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_Body;

extern "C" f32 f_DllBattle_00000AB8(Unk_Body* body);

struct Unk_PokeModel {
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
    virtual bool v98();
    f32 f_DllBattle_0002CA6C();
    u8 unk_4[0x160];
    Unk_Body* unk_164;          // +0x164
};

// the body's value once the model is ready, else 0
//! DllBattle:0x0002CA6C _ZN13Unk_PokeModel20f_DllBattle_0002CA6CEv
f32 Unk_PokeModel::f_DllBattle_0002CA6C() {
    if (!v98()) {
        return 0.0f;
    }
    return f_DllBattle_00000AB8(unk_164);
}

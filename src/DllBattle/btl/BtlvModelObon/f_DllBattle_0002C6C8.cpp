// file: src/DllBattle/btl/BtlvModelObon/f_DllBattle_0002C6C8.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_Node;

struct Unk_ModelScene {
    u8 unk_0[0x1EC];
    void* unk_1EC;
};

struct Unk_ObonModel {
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
    virtual void vD0(u32 on);
    void f_DllBattle_0002C6C8(u32 on);
    u8 unk_4[0xB4];
    Unk_ModelScene* scene;      // +0xB8
    u8 unk_BC[0x38];
    Unk_Node* unk_F4;           // +0xF4
    u8 unk_F8[0xF4];
    Unk_ObonModel* unk_1EC;     // +0x1EC
};

extern "C" {
void f_DllBattle_000CF9A0(Unk_ObonModel* me, u32 on);
void f_DllBattle_00000A90(void* scene, Unk_Node* node, s32 on, s32 frame);
}

// does what every model does, then the same for the model it carries, and shows that one's node
//! DllBattle:0x0002C6C8 _ZN13Unk_ObonModel20f_DllBattle_0002C6C8Ej
void Unk_ObonModel::f_DllBattle_0002C6C8(u32 on) {
    f_DllBattle_000CF9A0(this, on);
    if (unk_1EC != 0) {
        unk_1EC->vD0(on);
        Unk_ModelScene* at = scene;
        f_DllBattle_00000A90(at->unk_1EC, unk_1EC->unk_F4, 1, -1);
    }
}

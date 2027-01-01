// file: src/main/unsorted/f_DllBattle_0002BF60.cpp
#include "types.h"
struct Unk_Node {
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
    virtual void v40(bool on);
    virtual void v17();
    virtual void v48(bool on);
};
struct Unk_ModelScene {
    bool IsHidden() const {
        return unk_1AC;
    }
    u8 unk_0[0x1AC];
    u8 unk_1AC;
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
    virtual void f_DllBattle_0002BF60(bool on);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v90(bool on);
    virtual void v37();
    virtual bool v98();
    void Show(bool on) {
        if (v98()) {
            unk_F4->v48(on);
            unk_F4->v40(on);
            if (on) {
                v90(true);
            }
        }
        unk_4E = on;
    }
    u8 unk_4[0x4A];
    bool unk_4E;
    u8 unk_4F[0x69];
    Unk_ModelScene* scene;
    u8 unk_BC[0x38];
    Unk_Node* unk_F4;
    u8 unk_F8[0xF4];
    Unk_ObonModel* unk_1EC;
};
//! DllBattle:0x0002BF60 f_DllBattle_0002BF60
void Unk_ObonModel::f_DllBattle_0002BF60(bool on) {
    if (scene->IsHidden()) {
        if (v98()) {
            Show(false);
            unk_F4->v40(true);
            if (unk_1EC != 0) {
                unk_1EC->f_DllBattle_0002BF60(false);
                unk_1EC->unk_F4->v40(true);
            }
        }
    } else {
        Show(on);
        if (unk_1EC != 0) {
            unk_1EC->f_DllBattle_0002BF60(on);
        }
    }
}

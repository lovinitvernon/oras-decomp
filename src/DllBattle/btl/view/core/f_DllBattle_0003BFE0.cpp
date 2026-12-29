// file: src/DllBattle/btl/view/core/f_DllBattle_0003BFE0.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! DllBattle:0x0003BFE0 f_DllBattle_0003BFE0 set=fpreg
struct Unk_ViewStatus {
    u8 unk_0[0x64];
    u32 line;
    void Set(u32 value) {
        if (line != value) {
            line = value;
        }
    }
};
extern "C" Unk_ViewStatus data_DllBattle_00109364;
extern "C" void f_DllBattle_000A60CC(void* panel, u8 a, u16 b);
extern "C" void f_DllBattle_0005D648(void* tasks, void* panel, u32 a, u32 b, u32 c, u32 d);
struct Unk_ViewParts {
    u8* scene;
    u8 unk_4[0x4C];
    void* panel;
};
class Unk_View {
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
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool IsSkipping();
    u8 unk_4[0x18C];
    Unk_ViewParts parts;
};
static void Start(void* panel, u8* scene, u32 none) {
    u32 kind = none;
    f_DllBattle_0005D648(scene + 0x3DC, panel, none, kind, kind, kind);
}
extern "C" void f_DllBattle_0003BFE0(Unk_View* view, u8 a, u16 b) {
    data_DllBattle_00109364.Set(0xB39);
    if (!view->IsSkipping()) {
        f_DllBattle_000A60CC(view->parts.panel, a, b);
        Start(view->parts.panel, view->parts.scene, 0);
    }
}

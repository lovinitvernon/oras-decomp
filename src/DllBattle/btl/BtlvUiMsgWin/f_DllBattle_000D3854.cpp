// file: src/DllBattle/btl/BtlvUiMsgWin/f_DllBattle_000D3854.cpp
#include "types.h"
extern "C" {
void f_DllBattle_00000240(u32, u32, s32, u32);
u32 f_DllBattle_000003F8(u32, s32);
}
struct Unk_View_D3854 {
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
    virtual void v55();
    virtual bool v56();
};
namespace print {
class MsgCallback {
public:
    virtual bool MsgCallback_vf0(u32 kind);
};
}
namespace btl {
class BtlvUiWork {
public:
    virtual void Vf0();
    Unk_View_D3854* view;
    u32 unk_8;
};
class BtlvUiMsgWin : public BtlvUiWork, public print::MsgCallback {
public:
    virtual bool MsgCallback_vf0(u32 kind);
};
static void PlayUnlessBusy(Unk_View_D3854* view, u32 sound, u32 b, s32 a) {
    if (!view->v56()) {
        f_DllBattle_00000240(sound, 0, a, b);
    }
}
//! DllBattle:0x000D3854 _ZThn12_N3btl12BtlvUiMsgWin15MsgCallback_vf0Ej set=fpreg
bool BtlvUiMsgWin::MsgCallback_vf0(u32 kind) {
    u32 sound = 0xD002C;
    switch (kind) {
    case 3:
        PlayUnlessBusy(view, sound, 0, -1);
        break;
    case 5:
        return f_DllBattle_000003F8(sound, -1) == 0;
    }
    return false;
}
}

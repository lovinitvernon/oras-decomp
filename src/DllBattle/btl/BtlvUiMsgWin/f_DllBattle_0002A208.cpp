// file: src/DllBattle/btl/BtlvUiMsgWin/f_DllBattle_0002A208.cpp
#include "types.h"
//! DllBattle:0x0002A208 _ZN3btl12BtlvUiMsgWin3vf4Ev set=fpreg
// The class is the game's; all other names are guesses.
extern "C" {
void f_DllBattle_00000240(u32, u32, s32, u32);
u32 f_DllBattle_00000968(void*);
void f_DllBattle_00000970(void*);
u32 f_DllBattle_00000978(void*);
void f_DllBattle_00000980(void*, u32);
void f_DllBattle_00000550(void*, u32);
void f_DllBattle_00000988(void*);
}
struct Unk_Msg_Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual u32 v5();
};
struct Unk_Msg_Scene {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual u32 v92();
};
struct Unk_Msg_Panel {
    void SetDirty(u8 on) { flags = (flags & 0xFE) | (on & 1); }

    u8 pad_0[0xB7];
    u8 flags;
};
struct Unk_Msg_Parts {
    u8 pad_0[0x28C];
    Unk_Msg_Scene* scene;
    u8 pad_290[0xB4];
    Unk_Msg_Panel* panel;
};
struct Unk_Msg_View {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual u32 v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual u32 v54();
    u8 pad_4[0x18C];
    Unk_Msg_Parts* parts;
};
namespace btl {
class BtlvUiMsgWin {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void vf4();
    bool IsAuto() { return view->v27() || view->v54(); }
    void Close(u8 on, u8 with) {
        busy = on;
        result = with;
    }

    Unk_Msg_View* view;
    u8 pad_8[8];
    Unk_Msg_Stream* stream;
    void* cursor;
    u8 pad_18[8];
    void* unk_20;
    u8 pad_24[0xA4];
    u8 busy;
    u8 unk_C9;
    u8 pad_CA[2];
    u8 mode;
    u8 pad_CD[3];
    s32 autoCount;
    s32 hideCount;
    u8 pad_D8[8];
    u8 result;
};
void BtlvUiMsgWin::vf4() {
    if (!busy) {
        result = 2;
    } else {
        u32 state = stream->v5();
        if (state == 4) {
            if (mode == 1) {
                f_DllBattle_00000240(0x60000, 0, -1, 0);
            }
            Close(0, 1);
        } else {
            if (state == 2) {
                u32 kind = f_DllBattle_00000968(stream);
                if (kind == 2 || (IsAuto() && kind == 1)) {
                    if (++autoCount > 24) {
                        autoCount = 0;
                        f_DllBattle_00000970(stream);
                    }
                }
            }
            result = 0;
        }
        if (cursor != 0 && !f_DllBattle_00000978(cursor)) {
            if (state == 2 && f_DllBattle_00000968(stream) == 1) {
                f_DllBattle_00000980(cursor, 1);
            } else {
                f_DllBattle_00000980(cursor, 0);
            }
            if (mode == 1 && state == 0) {
                f_DllBattle_00000980(cursor, 1);
            }
            if (IsAuto()) {
                f_DllBattle_00000980(cursor, 0);
            }
        }
    }
    if (!busy && hideCount > 0 && --hideCount == 0) {
        f_DllBattle_00000550(unk_20, 0);
        unk_C9 = 0;
        Unk_Msg_Parts* parts = view->parts;
        if (!parts->scene->v92()) {
            parts->panel->SetDirty(1);
        }
    }
    if (cursor != 0) {
        f_DllBattle_00000978(cursor);
        f_DllBattle_00000988(cursor);
    }
}
}

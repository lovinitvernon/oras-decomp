// file: src/DllBattle/btl/view/core/f_DllBattle_0007B274.cpp
#include "types.h"

// Steps of the battle's view: the text under a turn (all names are guesses).

struct Unk_ViewStatus {
    u8 pad_0[0x64];
    u32 line;
    void Set(u32 value) {
        if (line != value) {
            line = value;
        }
    }
};

struct Unk_View;
struct Unk_ViewData;

// the text that is shown while a turn runs
struct Unk_TurnText {
    u32 unk_0;
    Unk_View* view;
    u8 unk_8[0x18];
    void* target;
    u8 unk_24[0xA4];
    s8 waiting;
    u8 shown;
    u8 unk_CA[0x12];
    void* voice;
    u8 voiceKind;
};

struct Unk_Pane {
    u8 unk_0[0xB7];
    u8 shown;
};

struct Unk_ViewWindow;

struct Unk_ViewData {
    u8 unk_0[0x28C];
    Unk_ViewWindow* window;
    u8 unk_290[0xB4];
    Unk_Pane* pane;
    u8 unk_348[0x94];
    Unk_TurnText text;
};

struct Unk_View {
    u8 unk_0[0x190];
    Unk_ViewData* data;
};

struct Unk_ViewWindow {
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
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual bool v92();
};

extern "C" {
extern Unk_ViewStatus data_DllBattle_00109364;
void f_DllBattle_0007C058(Unk_ViewData* data);
u32 f_DllBattle_0000F9EC(void* voice, u8 kind);
}

static s32 W6(Unk_TurnText* text) {
    if (text->voice != 0) {
        if (f_DllBattle_0000F9EC(text->voice, text->voiceKind) == 0) {
            return 1;
        }
        s32 left = text->waiting;
        text->voice = 0;
        return left;
    }
    return text->waiting;
}

//! DllBattle:0x0007B274 f_DllBattle_0007B274 set=fpreg
extern "C" bool f_DllBattle_0007B274(Unk_View* view) {
    data_DllBattle_00109364.Set(0xB87);
    if (W6(&view->data->text) == 0) {
        f_DllBattle_0007C058(view->data);
        return true;
    }
    return false;
}

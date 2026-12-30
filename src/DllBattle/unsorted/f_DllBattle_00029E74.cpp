// file: src/main/unsorted/f_DllBattle_00029E74.cpp
#include "types.h"
#include "Unk_Vector3.h"

// btl::BtlvUiMsgWin's start: makes the message window's layout and the text that is written in it; in mode 5 the layout
// comes from a file of its own. The class has the game's name; fields, other classes and names are guesses.

inline void* operator new(u32, void* memory) {
    return memory;
}

struct Unk_MsgSize {
    Unk_MsgSize() {}
    Unk_MsgSize(f32 ax, f32 ay) : x(ax), y(ay) {}

    f32 x;
    f32 y;
};

struct Unk_MsgParts {
    u32 id[2];
};

// what a panel is made from
struct Unk_MsgSetup {
    s32 file;
    u32 layout;
    Unk_Vector3 place;
    Unk_MsgSize size;
    Unk_Vector3 turn;
    u32 unk_28;
    u32 count;
    const u32* parts;
    u32 unk_34;
    s8 unk_38;
    u32 texts;
    u32 unk_40;
};

struct Unk_MsgNumbers {
    u8 unk_0[0x13C];
    Unk_MsgParts usual;
    Unk_MsgParts other;
};

struct Unk_MsgPanel;
struct Unk_MsgView;

extern "C" {
extern const Unk_MsgNumbers data_DllBattle_000E0BA4;
extern const Unk_MsgSetup data_DllBattle_000E3338;
extern const Unk_MsgSetup data_DllBattle_000E337C;
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_000004E0(void* layout, u32 anim);
void f_DllBattle_00000890(void* layout, u32 a);
void f_DllBattle_00000950(void* text, u8 speed, u32 a);
void f_DllBattle_00064990(Unk_MsgPanel* panel, void* heap, const Unk_MsgSetup* setup, Unk_MsgView* view, u32 a);
}

namespace btl {
class BtlvUiMsgWin;
}

extern "C" void f_DllBattle_00029BC8(btl::BtlvUiMsgWin* window);
extern "C" u32 f_DllBattle_000643A4(btl::BtlvUiMsgWin* window, u32 a, u32 b);

// a file that is open
class t_DllBattle_00000958 {
public:
    t_DllBattle_00000958(void* heap, u32 file, u32 a);
    virtual ~t_DllBattle_00000958();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }

    u8 unk_4[0x74];
};

// the text that is written into the window
class t_DllBattle_00000948 {
public:
    t_DllBattle_00000948(void* font, void* layout, u32 lines, void* heap, u32 a);
    virtual ~t_DllBattle_00000948();
    virtual void v2(u32 sound);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }

    u8 unk_4[0xE0];
    void* callback;  // +0xE4
    u8 unk_E8[8];
};

struct Unk_MsgRoom {
    u8 unk_0[0xC];
    void* heap;
};

struct Unk_MsgView {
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
    virtual u32 Mode();

    void* Font() const {
        return font;
    }

    u8 unk_4[0x18];
    void* heap;
    u8 unk_20[0x298];
    void* font;
};

struct Unk_MsgPanel {
    Unk_MsgView* view;
    u32 file;
    void* layout;
    u8 unk_C[0xA6];
    u8 unk_B2;
};

namespace btl {

class BtlvUiMsgWin {
public:
    virtual void v0();
    void f_DllBattle_00029E74();

    Unk_MsgView* view;
    Unk_MsgRoom* room;
    u32 callback;
    t_DllBattle_00000948* text;
    void* unk_14;
    Unk_MsgPanel panel;
    u8 unk_CC[0xC];
    u8 speed;
};

// a vector of a setup back to zero
static void Reset(Unk_Vector3* vector) {
    new (vector) Unk_Vector3(0.0f, 0.0f, 0.0f);
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x00029E74 f_DllBattle_00029E74 set=fpreg
void BtlvUiMsgWin::f_DllBattle_00029E74() {
    if (view->Mode() != 5) {
        Unk_MsgParts parts = data_DllBattle_000E0BA4.usual;
        Unk_MsgSetup setup = data_DllBattle_000E3338;
        void* files = room->heap;
        Reset(&setup.place);
        new (&setup.size) Unk_MsgSize(1.0f, 1.0f);
        Reset(&setup.turn);
        setup.parts = parts.id;
        f_DllBattle_00064990(&panel, files, &setup, view, 1);
        f_DllBattle_00000890(panel.layout, 0x40);
        void* heap = view->heap;
        t_DllBattle_00000948* made = new (heap) t_DllBattle_00000948(view->Font(), panel.layout, 2, heap, 0);
        text = made;
        text->v2(0x208);
        text->v2(0x206);
        f_DllBattle_00000950(text, speed, 0);
        text->callback = &callback;
        f_DllBattle_000004E0(panel.layout, 0);
        f_DllBattle_000004E0(panel.layout, 1);
        f_DllBattle_000643A4(this, 0, 0);
        panel.unk_B2 = 0;
        f_DllBattle_00029BC8(this);
    } else {
        Unk_MsgParts parts = data_DllBattle_000E0BA4.other;
        Unk_MsgSetup setup = data_DllBattle_000E337C;
        void* heap = view->heap;
        t_DllBattle_00000958* file = new (heap) t_DllBattle_00000958(heap, 0xFA, 1);
        Reset(&setup.place);
        new (&setup.size) Unk_MsgSize(1.0f, 1.0f);
        Reset(&setup.turn);
        setup.parts = parts.id;
        f_DllBattle_00064990(&panel, file, &setup, view, 1);
        f_DllBattle_00000890(panel.layout, 0x40);
        t_DllBattle_00000948* made = new (heap) t_DllBattle_00000948(view->Font(), panel.layout, 2, heap, 0);
        text = made;
        text->v2(0x1B7);
        text->v2(0x1B5);
        f_DllBattle_00000950(text, speed, 0);
        text->callback = &callback;
        f_DllBattle_000004E0(panel.layout, 0);
        f_DllBattle_000004E0(panel.layout, 1);
        f_DllBattle_000643A4(this, 0, 0);
        panel.unk_B2 = 0;
        f_DllBattle_00029BC8(this);
        delete file;
    }
}

}

// file: src/DllBattle/app/capture/InitScene/f_DllBattle_00003D6C.cpp
#include "types.h"

// capture::InitScene's step: makes the capture demo's viewer, waits for it and moves on to the main scene.
// The classes have the game's names where the game gives them; fields and other names are guesses.

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
bool f_DllBattle_00000230();
void f_DllBattle_0007C6A0(void* view, u32 kind);
bool f_DllBattle_0007C68C(void* view);
void f_DllBattle_0007C5F0(void* view, bool on, u32 kind);
void f_DllBattle_0007C200(void* view);
}

// btl::BattleViewSystem, named by the address of its constructor
class t_DllBattle_0004BC60 {
public:
    t_DllBattle_0004BC60();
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
    virtual void Setup(void* heap, u32 a);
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
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    u8 unk_4[0xCA8];
    void* m_owner;        // +0xCAC
    u8 unk_CB0[0x58];
};

// parts of the viewer known by their constructors
struct t_DllBattle_000CF378 {
    t_DllBattle_000CF378();
    u8 unk_0[0x10];
};
struct t_DllBattle_00000238 {
    t_DllBattle_00000238();
    u8 unk_0[0x28];
};

namespace app {
namespace capture {

class Viewer : public t_DllBattle_0004BC60 {
public:
    Viewer() {}
    virtual ~Viewer();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_D08[0x208];
    t_DllBattle_000CF378 m_partC;   // +0xF10
};

class Main;

class Scene {
public:
    Scene() : m_main(0), m_step(0), m_value(0), m_value10(0) {}
    virtual ~Scene();
    Main* m_main;   // +4
    u32 m_step;          // +8
    u32 m_value;         // +0xC
    u32 m_value10;       // +0x10
};

class InitScene : public Scene {
public:
    virtual ~InitScene();
    bool f_DllBattle_00003D6C();
};

class MainScene : public Scene {
public:
    MainScene() {}
    virtual ~MainScene();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

class Main {
public:
    u8 unk_0[8];
    Viewer* m_view;           // +0x8
    Scene* m_scene;           // +0xC
    Scene* m_next;            // +0x10
    u32 m_value14;            // +0x14
    u8 m_owned[4];            // +0x18
    void* m_heap;             // +0x1C
    u32 m_value20;            // +0x20
};

}
}

using namespace app::capture;

//! DllBattle:0x00003D6C _ZN3app7capture9InitScene20f_DllBattle_00003D6CEv
bool InitScene::f_DllBattle_00003D6C() {
    Main* main = m_main;
    u32& step = m_step;
    Viewer* view = main->m_view;
    switch (step) {
    case 0:
        if (f_DllBattle_00000230()) {
            m_step++;
        }
        break;
    case 1:
        main->m_view = new (main->m_heap) Viewer();
        main->m_view->m_owner = main->m_owned;
        main->m_view->Setup(main->m_heap, main->m_value20);
        m_step++;
        break;
    case 2:
        f_DllBattle_0007C6A0(view, 0);
        m_step++;
        break;
    case 3:
        if (f_DllBattle_0007C68C(view)) {
            m_step++;
            f_DllBattle_0007C5F0(view, true, 0);
        }
        break;
    case 4:
        m_step++;
        break;
    case 5: {
        MainScene* next = new (main->m_heap) MainScene();
        main->m_next = next;
        next->m_main = main;
        break;
    }
    }
    return true;
}

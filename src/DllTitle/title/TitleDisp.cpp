#include "types.h"

// The title screen: its display and the process that runs it. The class names are the game's;
// the members and every other name are guesses.

struct t_DllTitle_000005E0 {  // a member type known by its constructor
    t_DllTitle_000005E0();
    u32 unk_0;
};

struct t_DllTitle_00000558 : t_DllTitle_000005E0 {  // the same type, known by its destructor
    ~t_DllTitle_00000558();
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* unk_14;
};

struct Unk_TitleObject {
    virtual ~Unk_TitleObject();
};

struct t_DllTitle_00000748 : Unk_TitleObject {
    t_DllTitle_00000748();
    u8 pad_4[0x34];
    void* m_scene;

    u8 pad_3C[0x10];

    void* GetScene() const { return m_scene; }
};

struct Unk_TitleNode {
    u8 pad_0[0x94];
    void* unk_94;
};

struct Unk_TitleModelNode {
    u8 pad_0[0x10];
    Unk_TitleNode* m_node;

    Unk_TitleNode* GetNode() const { return m_node; }
};

struct Unk_TitleModel : Unk_TitleObject {
    u8 pad_4[8];
    Unk_TitleModelNode* m_model;

    Unk_TitleNode* GetNode() const { return m_model->m_node; }
};

struct Unk_TitleScreenState {
    u8 pad_0[0x1FC];
    bool m_isUpperOn;
    bool m_isLowerOn;
    bool unk_1FE;

    void SetUpper(bool isOn) {
        m_isUpperOn = isOn;
        unk_1FE = false;
    }

    void SetLower(bool isOn) {
        m_isLowerOn = isOn;
        unk_1FE = false;
    }
};

struct Unk_TitleEffects : Unk_TitleObject {
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_TitleGame {
    u8 pad_0[0x14];
    struct Unk_TitleApp* m_app;
    u8 pad_18[4];
    Unk_TitleScreenState* m_screen;
};

struct Unk_TitleApp {
    u8 pad_0[0x18];
    void* unk_18;
};

struct t_DllTitle_000006A8 {
    ~t_DllTitle_000006A8();
};

extern "C" {
void* f_DllTitle_00000598(u32 size, void* heap);
Unk_TitleGame* f_DllTitle_000005A8();
void f_DllTitle_000005F0(void* node, bool on);
void f_DllTitle_000005F8(void* scene, void* node, u32 a, u32 b, u32 layer);
void f_DllTitle_00000600(void* scene, void* node, u32 a, u32 layer);
void* f_DllTitle_00000668(void* self);
u32 f_DllTitle_00000670(void* self, u32 a);
void* f_DllTitle_00000678(void* self, u32 a);
void f_DllTitle_00000698(void* self, u32 a);
void f_DllTitle_000006A0(void* self);
void f_DllTitle_000006B0(void* self);
void f_DllTitle_000006B8(void* scene, void* node);
void f_DllTitle_000002A0(void* self, u32 a, void* b);
void f_DllTitle_000006C0(void* self);
void f_DllTitle_000006C8(void* self);
void f_DllTitle_000006D0(void* self);
void f_DllTitle_000006D8(void* self);
void f_DllTitle_000006F0(void* scene, void* graphics, void* node, void* target, void* target2, u32 layer, u32 a);
void f_DllTitle_00000700(void* scene, void* graphics, void* node, void* target, u32 layer, u32 a);
void f_DllTitle_000006E0(void* self, void* graphics, void* node);
void f_DllTitle_000006E8(void* self, void* graphics);
void f_DllTitle_000006F8(void* scene, void* graphics, u32 a, void* node, u32 layer, u32 b);
void f_DllTitle_00000708(void* scene, void* graphics, u32 a, void* node, u32 b);
void f_DllTitle_00000808(u32 a, u32 b, u32 c);
void f_DllTitle_00000810(void* self);
void f_DllTitle_00000818(void* self);
void f_DllTitle_00000820(void* self);
void f_DllTitle_00000828(void* self, void* graphics, u32 a);
}

void f_DllTitle_000004C0(void*);  // a guess: frees what it is given

namespace title {

class TitleDisp {
public:
    TitleDisp(void* heap, void* heap2) : m_heap(heap), m_heap2(heap2), m_state(0), m_isShown(false), unk_A4(false) {}
    virtual ~TitleDisp();

    void* GetHeap() const { return m_heap; }
    void* GetHeap2() const { return m_heap2; }

    void* m_heap;
    void* m_heap2;
    void* unk_C;
    void* unk_10;
    void* unk_14;
    void* m_buttons;
    void* unk_1C;
    void* m_graphics;
    Unk_TitleObject* m_allocator;
    Unk_TitleObject* m_allocator2;
    t_DllTitle_00000558 unk_2C;
    Unk_TitleEffects* unk_44;
    t_DllTitle_00000748* m_renderer;
    void* unk_4C;
    void* unk_50;
    Unk_TitleObject* m_camera;
    Unk_TitleObject* m_camera2;
    t_DllTitle_000006A8* unk_5C;
    Unk_TitleModel* m_model;
    Unk_TitleModel* m_model2;
    u32 unk_68;
    u32 unk_6C;
    u32 m_state;
    s32 m_result;
    bool m_isShown;
    u8 pad_79[0x17];
    u32 unk_90;
    u32 unk_94;
    s32 m_time;
    s32 m_time2;
    s32 m_lastTime;
    bool unk_A4;
};

}  // namespace title

using title::TitleDisp;

extern "C" {
bool f_DllTitle_00011778(TitleDisp* self);
void f_DllTitle_00017EA8(TitleDisp* self);
void f_DllTitle_00017FDC(TitleDisp* self);
s32 f_DllTitle_00018184(TitleDisp* self);
void f_DllTitle_00017474(TitleDisp* self);
void f_DllTitle_00000270(void* model, bool isOn);
void f_DllTitle_00000278(void* model, s32 frame);
void f_DllTitle_00000280(void* model, u32 a);
void f_DllTitle_00000288(void* self);
void f_DllTitle_00000290(void* self);
void f_DllTitle_00000298(void* self);
void f_DllTitle_000002A8(void* self, u32 a, u32 b, u32 c);
void f_DllTitle_000002B0(void* self, f32 a, f32 b, f32 c);
void f_DllTitle_000002B8(void* self);
}

inline void* operator new(unsigned int size, void* heap) throw() {
    return f_DllTitle_00000598(size, heap);
}

static inline void DrawAll(TitleDisp* self) {
    if (self->m_isShown) {
        f_DllTitle_00017FDC(self);
        f_DllTitle_00000828(self->unk_44, self->m_graphics, 0);
        void* targets = f_DllTitle_00000668(self->m_graphics);
        void* left = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 0));
        void* right = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 2));
        void* lower = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 1));
        void* scene = self->m_renderer->GetScene();
        f_DllTitle_000006F0(scene, self->m_graphics, self->m_camera, left, right, 5, 0);
        f_DllTitle_00000700(scene, self->m_graphics, self->m_camera2, lower, 10, 0);
    }
}

namespace title {

//! DllTitle:0x000187EC _ZN5title9TitleDispD1Ev
// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x000187A8 _ZN5title9TitleDispD0Ev set=fpreg
TitleDisp::~TitleDisp() {
    if (m_state != 0) {
        f_DllTitle_00000808(0, 0, 0);
    }
}

}  // namespace title

//! DllTitle:0x00017474 f_DllTitle_00017474
extern "C" void f_DllTitle_00017474(TitleDisp* self) {
    void* scene = self->m_renderer->GetScene();
    f_DllTitle_000005F0(self->m_model2->GetNode(), true);
    f_DllTitle_000005F0(self->m_camera2, true);
    f_DllTitle_000005F8(scene, self->m_camera, 1, 1, 5);
    f_DllTitle_000005F8(scene, self->m_camera2, 1, 1, 10);
    f_DllTitle_000005F8(scene, self->m_model->GetNode(), 1, 1, 3);
    f_DllTitle_000005F8(scene, self->m_model->GetNode(), 0, 0, 4);
    f_DllTitle_000005F8(scene, self->m_model2->GetNode(), 1, 1, 8);
    f_DllTitle_000005F8(scene, self->m_model2->GetNode(), 0, 0, 9);
    f_DllTitle_00000600(scene, self->m_model2->GetNode(), 0, 12);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00017EA8 f_DllTitle_00017EA8 set=fpreg
extern "C" void f_DllTitle_00017EA8(TitleDisp* self) {
    f_DllTitle_00000698(self->m_model, 1);
    if (self->m_model != 0) {
        delete self->m_model;
        self->m_model = 0;
    }
    f_DllTitle_00000698(self->m_model2, 1);
    if (self->m_model2 != 0) {
        delete self->m_model2;
        self->m_model2 = 0;
    }
    f_DllTitle_000006A0(self->unk_5C);
    if (self->unk_5C != 0) {
        delete self->unk_5C;
        self->unk_5C = 0;
    }
    f_DllTitle_000006B0(self->m_renderer);
    void* scene = self->m_renderer->GetScene();
    f_DllTitle_000006B8(scene, self->m_camera);
    f_DllTitle_000006B8(scene, self->m_camera2);
    if (self->m_camera != 0) {
        delete self->m_camera;
        self->m_camera = 0;
    }
    if (self->m_camera2 != 0) {
        delete self->m_camera2;
        self->m_camera2 = 0;
    }
    f_DllTitle_000002A0(self->m_renderer, 1, self->unk_4C);
    f_DllTitle_000002A0(self->m_renderer, 2, self->unk_50);
    f_DllTitle_000006C0(self->m_renderer);
    f_DllTitle_000006C8(self->m_renderer);
    f_DllTitle_000006D0(self->m_renderer);
    f_DllTitle_000006D8(self->m_renderer);
}

static inline void* GetNode(Unk_TitleModel* model) {
    Unk_TitleNode* node = model->GetNode();
    return node->unk_94 != 0 ? node->unk_94 : node;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00017FDC f_DllTitle_00017FDC set=fpreg
extern "C" void f_DllTitle_00017FDC(TitleDisp* self) {
    void* targets = f_DllTitle_00000668(self->m_graphics);
    void* left = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 0));
    void* right = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 2));
    void* scene = self->m_renderer->GetScene();
    f_DllTitle_000006E0(self->unk_5C, self->m_graphics, self->m_model->GetNode());
    f_DllTitle_000006E8(self->m_model, self->m_graphics);
    f_DllTitle_000006F0(scene, self->m_graphics, self->m_model->GetNode(), left, right, 3, 0);
    f_DllTitle_000006F0(scene, self->m_graphics, self->m_model->GetNode(), left, right, 4, 0);
    void* lower = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 1));
    void* scene2;
    {
        t_DllTitle_00000748* renderer = self->m_renderer;
        scene2 = renderer->m_scene;
    }
    void* node = GetNode(self->m_model2);
    f_DllTitle_000006F8(scene2, self->m_graphics, 1, node, 12, 0);
    f_DllTitle_00000700(scene2, self->m_graphics, self->m_model2->GetNode(), lower, 8, 0);
    node = GetNode(self->m_model2);
    f_DllTitle_00000708(scene2, self->m_graphics, 1, node, 0);
    f_DllTitle_00000700(scene2, self->m_graphics, self->m_model2->GetNode(), lower, 9, 0);
}

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) {
            f_DllTitle_000004C0(m_14);
            m_14 = 0;
        }
    }
};
}  // namespace proc
}  // namespace gfl

namespace gamesystem {
class GameProc : public ::gfl::proc::BaseProcess {
public:
    virtual ~GameProc() {}
    u32 unk_18;
    Unk_TitleGame* m_game;
};
}  // namespace gamesystem

namespace title {
class TitleProc : public ::gamesystem::GameProc {
public:
    TitleDisp* m_disp;
    s32 m_result;
};
}  // namespace title

using title::TitleProc;

//! DllTitle:0x0001882C f_DllTitle_0001882C
extern "C" bool f_DllTitle_0001882C(TitleProc* self) {
    bool isDone = false;
    void* flow = self->m_game->m_app->unk_18;
    s32 result = f_DllTitle_00018184(self->m_disp);
    self->m_result = result;
    switch (result) {
    case 2:
        f_DllTitle_00000810(flow);
        isDone = true;
        break;
    case 3:
        f_DllTitle_00000818(flow);
        isDone = true;
        break;
    case 4:
        f_DllTitle_00000820(flow);
        isDone = true;
        break;
    }
    return isDone;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x000188A4 f_DllTitle_000188A4 set=fpreg
extern "C" bool f_DllTitle_000188A4(TitleProc* self) {
    Unk_TitleGame* game = f_DllTitle_000005A8();
    game->m_screen->SetUpper(false);
    game->m_screen->SetLower(false);
    delete self->m_disp;
    return true;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x000188F0 f_DllTitle_000188F0 set=fpreg
extern "C" void f_DllTitle_000188F0(TitleProc* self) {
    DrawAll(self->m_disp);
}

static inline void Skip(TitleDisp* self) {
    f_DllTitle_00000270(self->m_model, false);
    f_DllTitle_00000270(self->m_model2, false);
    f_DllTitle_00000278(self->m_model, self->m_time - 1);
    f_DllTitle_00000280(self->m_model, 0);
    f_DllTitle_00000278(self->m_model2, self->m_time2 - 1);
    f_DllTitle_00000280(self->m_model2, 0);
    f_DllTitle_00000270(self->m_model, true);
    f_DllTitle_00000270(self->m_model2, true);
}

//! DllTitle:0x00011778 f_DllTitle_00011778
extern "C" bool f_DllTitle_00011778(TitleDisp* self) {
    f32 far = 1.0f;
    f32 near = 0.4f;
    if (self->m_lastTime + 30 < self->m_time) {
        Skip(self);
    }
    self->m_lastTime = self->m_time;
    f_DllTitle_00000278(self->m_model, self->m_time);
    f_DllTitle_00000280(self->m_model, 0);
    f_DllTitle_00000278(self->m_model2, self->m_time2);
    f_DllTitle_00000280(self->m_model2, 0);
    f_DllTitle_00000288(self->unk_5C);
    f_DllTitle_00000290(self->m_renderer);
    f_DllTitle_00000298(self->unk_5C);
    f_DllTitle_000002A0(self->m_renderer, 1, self->m_model->GetNode());
    f_DllTitle_000002A0(self->m_renderer, 2, self->m_model2->GetNode());
    f_DllTitle_000002A8(self->m_renderer, 0, 1, 1);
    f_DllTitle_00017474(self);
    f_DllTitle_000002B0(self->unk_44->unk_14, near, far, 0.0f);
    f_DllTitle_000002B8(self->unk_44);
    self->m_time++;
    self->m_time2++;
    return true;
}

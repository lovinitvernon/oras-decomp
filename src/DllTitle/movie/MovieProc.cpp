#include "types.h"

// The process that shows a movie. The class names are the game's; the members and every other name
// are guesses.

struct Unk_MovieObject {
    virtual ~Unk_MovieObject();
};

struct t_DllTitle_000005A0 : Unk_MovieObject {
    explicit t_DllTitle_000005A0(void* heap);
    u8 pad_4[8];
};

struct t_DllTitle_00000560 {
    ~t_DllTitle_00000560();
};

struct Unk_MovieText : t_DllTitle_00000560 {
    u32 unk_0;
};

extern "C" {
void f_DllTitle_00000568(void* graphics);
void* f_DllTitle_00000570(void* graphics, u32 screen);
bool f_DllTitle_00000578(void* graphics, void* target);
void f_DllTitle_00000580(void* target);
void f_DllTitle_00000588();
void* f_DllTitle_00000590(u32 id);
void* f_DllTitle_00000598(u32 size, void* heap);
void* f_DllTitle_000005A8();
void* f_DllTitle_000005B0(void* game);
void* f_DllTitle_000005B8(void* self, u32 a);
void* f_DllTitle_000005C0(void* game);
void f_DllTitle_000005C8(void* self, void* allocator);
Unk_MovieText* f_DllTitle_000005D0(void* self, const void* data, void* allocator, void* allocator2);
}

void f_DllTitle_000004C0(void*);  // a guess: frees what it is given
extern const char data_DllTitle_0001E42C[];

inline void* operator new(unsigned int size, void* const& heap) throw() {
    return f_DllTitle_00000598(size, heap);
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
    void* m_game;
};
}  // namespace gamesystem

namespace movie {

class MovieProcBase;
template <class T> class ParentScene;

class Unk_Scene {
public:
    Unk_Scene() : m_owner(0), m_parent(0) {}
    virtual ~Unk_Scene();
    virtual void Start();
    virtual s32 Update();
    virtual void End();
    virtual void DrawUpper(void* graphics);
    virtual void DrawLower(void* graphics);

    MovieProcBase* m_owner;
    void* m_parent;
};

template <class T>
class ParentScene {
public:
    virtual ~ParentScene() {
        if (m_next != 0) {
            delete m_next;
            m_next = 0;
        }
        if (m_child != 0) {
            delete m_child;
            m_child = 0;
        }
    }

    s32 Step() {
        if (m_next != 0) {
            if (m_child != 0) {
                m_child->End();
                delete m_child;
            }
            m_child = m_next;
            m_child->Start();
            m_next = 0;
        } else if (m_child != 0) {
            return m_child->Update();
        }
        return 0;
    }

    void Finish() {
        if (m_child != 0) {
            m_child->End();
        }
    }

    void DrawUpper(void* graphics) {
        if (m_child != 0) {
            m_child->DrawUpper(graphics);
        }
    }

    void DrawLower(void* graphics) {
        if (m_child != 0) {
            m_child->DrawLower(graphics);
        }
    }

    T* m_owner;
    u32 unk_8;
    Unk_Scene* m_child;
    Unk_Scene* m_next;
};

class MovieProcBase : public ::gamesystem::GameProc {
public:
    virtual ~MovieProcBase();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void MakeScene();
    virtual void vf10();

    Unk_MovieObject* m_allocator;
    Unk_MovieObject* m_allocator2;
    void* unk_28;
    void* m_buttons;
    void* m_graphics;
    Unk_MovieText* unk_34;
    ParentScene<MovieProcBase> m_scene;
    u32 m_result;
    u32 unk_50;
    bool* m_isDone;
};

inline MovieProcBase::~MovieProcBase() {}

class MovieProc : public MovieProcBase {
public:
    virtual ~MovieProc();
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x0001738C _ZN5movie9MovieProcD1Ev set=fpreg
//! DllTitle:0x000172FC _ZN5movie9MovieProcD0Ev set=fpreg
MovieProc::~MovieProc() {}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00017078 _ZN5movie13MovieProcBase3vf2Ev set=fpreg
bool MovieProcBase::vf2() {
    void* heap = f_DllTitle_00000590(0x16);
    void* heap2 = f_DllTitle_00000590(0x17);
    m_allocator = new (heap) t_DllTitle_000005A0(heap);
    m_allocator2 = new (heap2) t_DllTitle_000005A0(heap2);
    void* game = f_DllTitle_000005A8();
    unk_28 = f_DllTitle_000005B0(game);
    m_buttons = f_DllTitle_000005B8(unk_28, 0);
    m_graphics = f_DllTitle_000005C0(game);
    f_DllTitle_000005C8(m_graphics, m_allocator2);
    void* memory = f_DllTitle_00000598(4, heap);
    unk_34 = memory != 0 ? f_DllTitle_000005D0(memory, data_DllTitle_0001E42C, m_allocator, m_allocator2) : 0;
    MakeScene();
    m_result = 0;
    return true;
}

//! DllTitle:0x00016E34 _ZN5movie13MovieProcBase3vf3Ev
bool MovieProcBase::vf3() {
    switch (m_scene.Step()) {
    case 0:
        break;
    case 2:
        m_result = 2;
        return true;
    case 1:
        m_result = 1;
        if (m_isDone != 0) {
            *m_isDone = true;
        }
        return true;
    }
    return false;
}

//! DllTitle:0x00016EF8 _ZN5movie13MovieProcBase3vf5Ev
bool MovieProcBase::vf5() {
    vf10();
    m_scene.Finish();
    delete unk_34;
    f_DllTitle_00000568(m_graphics);
    m_graphics = 0;
    if (m_allocator != 0) {
        delete m_allocator;
        m_allocator = 0;
    }
    if (m_allocator2 != 0) {
        delete m_allocator2;
        m_allocator2 = 0;
    }
    return true;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00016F94 _ZN5movie13MovieProcBase3vf4Ev set=fpreg
void MovieProcBase::vf4() {
    void* targets[3];
    targets[0] = f_DllTitle_00000570(m_graphics, 0);
    targets[1] = f_DllTitle_00000570(m_graphics, 2);
    for (s32 i = 0; i < 2; i++) {
        if (f_DllTitle_00000578(m_graphics, targets[i])) {
            f_DllTitle_00000580(targets[i]);
            m_scene.DrawUpper(m_graphics);
            f_DllTitle_00000588();
        }
    }
    targets[2] = f_DllTitle_00000570(m_graphics, 1);
    if (f_DllTitle_00000578(m_graphics, targets[2])) {
        f_DllTitle_00000580(targets[2]);
        m_scene.DrawLower(m_graphics);
        f_DllTitle_00000588();
    }
}

}  // namespace movie

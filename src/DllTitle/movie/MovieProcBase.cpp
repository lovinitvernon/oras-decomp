#include "types.h"

// The process that shows a movie. The class names are the game's; the members and every other name
// are guesses.

struct Unk_MovieObject {
    virtual ~Unk_MovieObject();
};

struct t_DllTitle_00000560 {
    ~t_DllTitle_00000560();
};

struct Unk_MovieText : t_DllTitle_00000560 {
    u32 unk_0;
};

extern "C" {
void* f_DllTitle_00000598(u32 size, void* heap);
}

void f_DllTitle_000004C0(void*);  // a guess: frees what it is given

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

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x000171D8 _ZN5movie13MovieProcBaseD1Ev
//! DllTitle:0x0001714C _ZN5movie13MovieProcBaseD0Ev set=fpreg
MovieProcBase::~MovieProcBase() {}

}  // namespace movie

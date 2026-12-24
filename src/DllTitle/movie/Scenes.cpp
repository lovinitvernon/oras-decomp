#include "types.h"

// The scenes that show a movie. The class names are the
// game's; the members and every other name are guesses.

struct t_DllTitle_00000558 { ~t_DllTitle_00000558(); };  // a member type known by its destructor
struct t_DllTitle_00011904 { ~t_DllTitle_00011904(); u32 unk_0; };  // the same

class Unk_MovieChild {
public:
    virtual ~Unk_MovieChild();
    virtual void Start();
    virtual void Update();
    virtual void End();
};

namespace movie {

class MovieProcBase;

template <class T>
class ParentScene {
public:
    virtual ~ParentScene();
    virtual void vf2();
    virtual void vf3();

    u8 pad_4[8];
    Unk_MovieChild* m_child;
    Unk_MovieChild* m_next;
};

template <class T>
ParentScene<T>::~ParentScene() {
    if (m_next != 0) {
        delete m_next;
        m_next = 0;
    }
    if (m_child != 0) {
        delete m_child;
        m_child = 0;
    }
}

template <class T>
void ParentScene<T>::vf3() {
    if (m_next != 0) {
        if (m_child != 0) {
            m_child->End();
            delete m_child;
        }
        m_child = m_next;
        m_child->Start();
        m_next = 0;
    } else if (m_child != 0) {
        m_child->Update();
    }
}

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x0001D520 _ZN5movie11ParentSceneINS_13MovieProcBaseEED0Ev set=fpreg
//! DllTitle:0x0001D470 _ZN5movie11ParentSceneINS_13MovieProcBaseEE3vf3Ev
template class ParentScene<MovieProcBase>;

class MobiclipScene {
public:
    virtual ~MobiclipScene();
    u8 pad_4[0xC];
    t_DllTitle_00011904 m_player;
    u8 pad_14[0xA54];
    t_DllTitle_00000558 unk_A68;
};

//! DllTitle:0x00016E0C _ZN5movie13MobiclipSceneD1Ev
//! DllTitle:0x00016DE0 _ZN5movie13MobiclipSceneD0Ev
MobiclipScene::~MobiclipScene() {}

}  // namespace movie

struct Unk_MovieScene {
    void* unk_0;
    u8 pad_4[0xC];
    u8 m_player[0xA54];
    Unk_MovieChild* unk_A64;
};

extern "C" {
void f_DllTitle_0001204C(void* player);
void f_DllTitle_00011F84(void* player);
void f_DllTitle_00000538();
void f_DllTitle_000004F0(f32 volume);
}

//! DllTitle:0x00016AD4 f_DllTitle_00016AD4
extern "C" void f_DllTitle_00016AD4(Unk_MovieScene* self) {
    delete self->unk_A64;
    self->unk_A64 = 0;

    f_DllTitle_0001204C(self->m_player);
    f_DllTitle_00011F84(self->m_player);
    f_DllTitle_00000538();
    f_DllTitle_000004F0(1.0f);
}

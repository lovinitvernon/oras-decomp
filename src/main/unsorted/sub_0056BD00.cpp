// file: src/main/unsorted/sub_0056BD00.cpp
#include "types.h"

// The scene that shows a movie: the same code as DllTitle's ParentScene<MovieProcBase>::vf3
// (src/DllTitle/movie/Scenes.cpp); the class names are the game's, the rest are guesses.

class Unk_MovieChild {
public:
    virtual ~Unk_MovieChild();
    virtual void Start();
    virtual void Update();
    virtual void End();
};

struct Unk_ParentScene {
    u8 pad_0[0xC];
    Unk_MovieChild* m_child;
    Unk_MovieChild* m_next;
};

//! 0x0056BD00 sub_0056BD00
extern "C" void sub_0056BD00(Unk_ParentScene* self) {
    if (self->m_next != 0) {
        if (self->m_child != 0) {
            self->m_child->End();
            delete self->m_child;
        }
        self->m_child = self->m_next;
        self->m_child->Start();
        self->m_next = 0;
    } else if (self->m_child != 0) {
        self->m_child->Update();
    }
}

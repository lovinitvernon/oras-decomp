#include "types.h"

// The destructor of a scene. ParentScene and MovieProcBase are the game's names. Every other name is a
// guess.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

namespace movie {

class MovieProcBase;

template <class T>
class ParentScene {
public:
    virtual ~ParentScene();

    u8 pad_4[8];
    Unk_Object* unk_C;
    Unk_Object* unk_10;
};

template <class T>
ParentScene<T>::~ParentScene() {
    if (unk_10 != 0) {
        delete unk_10;
        unk_10 = 0;
    }
    if (unk_C != 0) {
        delete unk_C;
        unk_C = 0;
    }
}

//! DllTitle:0x0001D580 _ZN5movie11ParentSceneINS_13MovieProcBaseEED1Ev
template class ParentScene<MovieProcBase>;

}

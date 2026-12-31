// file: src/main/unsorted/sub_00389400.cpp
//! 0x00389400 _ZN3gfl3grp3g3d5Model6UpdateEv
#include "types.h"
// Callback arguments and names are guesses.
namespace gfl { namespace grp { namespace g3d {
struct UpdateTarget {
    virtual ~UpdateTarget();
    virtual void vf2();
    virtual void Update();
};
class Model {
public:
    virtual ~Model();
    virtual void Update();
    u8 unk_4[0x8C];
    UpdateTarget* target;
    u32 unk_94;
    u32 count;
    typedef void (*Callback)(Model*, void*);
    Callback* callbacks;
    void** contexts;
};
void Model::Update() {
    for (u32 i = 0; i < count; ++i) {
        Callback fn = callbacks[i];
        if (fn) {
            fn(this, contexts[i]);
        }
    }
    if (target) {
        target->Update();
    }
}
}}}

// file: src/main/unsorted/sub_00389530.cpp
//! 0x00389530 _ZN3gfl3grp3g3d5ModelD2Ev
#include "types.h"
// Registry and field names are guesses.
struct ResourceLists {
    u8 unk_0[8];
    void* models;
    u8 unk_C[0x18];
    void* animations;
};
extern "C" ResourceLists* data_0062F82C;
extern "C" void sub_0037A420(void* list, void* item);
extern "C" void sub_003892D0(void*);
extern "C" void sub_003A00AC(void*);
namespace gfl { namespace grp { namespace g3d {
class SceneNode {
public:
    virtual ~SceneNode() { sub_003A00AC(this); }
};
class Model : public SceneNode {
public:
    virtual ~Model();
};
Model::~Model() {
    sub_003892D0(this);
    sub_0037A420(data_0062F82C->models, this);
}
}}}

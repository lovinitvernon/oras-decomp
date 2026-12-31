// file: src/main/unsorted/sub_004CEB74.cpp
//! 0x004CEB74 sub_004CEB74
#include "types.h"
// Names and layouts are guesses based on the related type checks.
struct TypeInfo { const TypeInfo* parent; };
struct Node {
    virtual ~Node();
    virtual const TypeInfo* GetType() const;
    u8 unk_4[0x34];
    f32 frame;
    u8 unk_3C[8];
    f32 start;
    f32 end;
};
extern "C" const TypeInfo data_0062B064;
static inline Node* Cast(Node* object, const TypeInfo* wanted) {
    Node* none = 0;
    if (object) {
        const TypeInfo* type = object->GetType();
        do {
            if (type == wanted) {
                return object;
            }
            type = type->parent;
        } while (type);
    }
    return none;
}
namespace gfl { namespace grp { namespace g3d {
class Animation {
public:
    virtual ~Animation();
    u8 unk_4[0x19];
    u8 mode;
    u8 unk_1E[0x12];
    Node* evaluator;
    bool sub_004CEB74() const;
};
bool Animation::sub_004CEB74() const {
    bool result = false;
    switch (mode) {
    case 0:
        break;
    case 1:
    case 2: {
        Node* anim = Cast(evaluator, &data_0062B064);
        result = anim->frame == anim->start;
        break;
    }
    case 3:
    case 4:
    case 5:
        break;
    }
    return result;
}
}}}

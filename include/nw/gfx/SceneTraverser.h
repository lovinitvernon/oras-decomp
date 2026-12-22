#ifndef NW_GFX_SCENETRAVERSER_H
#define NW_GFX_SCENETRAVERSER_H

#include "nw/gfx/ISceneVisitor.h"
#include "nw/gfx/SceneContext.h"

#include "types.h"

namespace nw {
namespace gfx {

class SceneTraverser : public ::nw::gfx::ISceneVisitor {
public:
    virtual void vf0();  // slot 0, code.bin:002F9628
    virtual void vf1();  // slot 1, code.bin:002F9624
    virtual void vf2();  // slot 2, code.bin:004B41F8
    virtual void vf3(SceneNode* node);  // slot 3, code.bin:002F8834; the node's class is a guess
    virtual void vf4(SceneNode* node);  // slot 4, code.bin:002F9050; the node's class is a guess
    virtual void vf5(Unk_Node18* node);  // slot 5, code.bin:002F906C; the node's class is a guess
    virtual void vf6(Model* node);  // slot 6, code.bin:002F868C; the node's class is a guess
    virtual void vf7(SkeletalModel* node);  // slot 7, code.bin:002F8EF4; the node's class is a guess
    virtual void vf8(Camera* node);  // slot 8, code.bin:002F86EC; the node's class is a guess
    virtual void vf9(Fog* node);  // slot 9, code.bin:002F94DC; the node's class is a guess
    virtual void vf10(Light* node);  // slot 10, code.bin:002F862C; the node's class is a guess
    virtual void vf11(FragmentLight* node);  // slot 11, code.bin:002F8C3C; the node's class is a guess
    virtual void vf12(VertexLight* node);  // slot 12, code.bin:002F8984; the node's class is a guess
    virtual void vf13(HemiSphereLight* node);  // slot 13, code.bin:002F8AE0; the node's class is a guess
    virtual void vf14(AmbientLight* node);  // slot 14, code.bin:002F9190; the node's class is a guess
    virtual void vf15(ParticleSet* node);  // slot 15, code.bin:002F8850; the node's class is a guess
    virtual void vf16(ParticleEmitter* node);  // slot 16, code.bin:002F92EC; the node's class is a guess
    virtual void vf17(ParticleModel* node);  // slot 17, code.bin:002F8D98; the node's class is a guess

    // data members, from how the class's functions use this (tools/fields.py)
    u8 unk_4[0x4];  // +0x4: nothing seen to use it
    SceneContext* m_sceneContext;  // +0x8, a guess
};

}  // namespace gfx
}  // namespace nw

#endif

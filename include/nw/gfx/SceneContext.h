#ifndef NW_GFX_SCENECONTEXT_H
#define NW_GFX_SCENECONTEXT_H

#include "nw/gfx/AmbientLight.h"
#include "nw/gfx/Camera.h"
#include "nw/gfx/Fog.h"
#include "nw/gfx/FragmentLight.h"
#include "nw/gfx/GfxObject.h"
#include "nw/gfx/HemiSphereLight.h"
#include "nw/gfx/Light.h"
#include "nw/gfx/Model.h"
#include "nw/gfx/ParticleEmitter.h"
#include "nw/gfx/ParticleModel.h"
#include "nw/gfx/ParticleSet.h"
#include "nw/gfx/SceneNode.h"
#include "nw/gfx/SkeletalModel.h"
#include "nw/gfx/VertexLight.h"
#include "nw/ut/MoveArray.h"
#include "types.h"

namespace nw {
namespace gfx {

// the node with an array of its own at +0x18; its real class is not known
class Unk_Node18 : public TransformNode {
};

// The nodes a SceneTraverser found, sorted by class. Which class each array holds, and every
// member and method name, is a guess from SceneTraverser's visit functions.
class SceneContext : public ::nw::gfx::GfxObject {
public:
    virtual ~SceneContext();

    void PushSceneNode(SceneNode* node) { m_sceneNodes.PushBack(node); }
    void PushNode18(Unk_Node18* node) { m_nodes18.PushBack(node); }
    void PushModel(Model* node) { m_models.PushBack(node); }
    void PushSkeletalModel(SkeletalModel* node) { m_skeletalModels.PushBack(node); }
    void PushCamera(Camera* node) { m_cameras.PushBack(node); }
    void PushFog(Fog* node) { m_fogs.PushBack(node); }
    void PushLight(Light* node) { m_lights.PushBack(node); }
    void PushFragmentLight(FragmentLight* node) { m_fragmentLights.PushBack(node); }
    void PushVertexLight(VertexLight* node) { m_vertexLights.PushBack(node); }
    void PushAmbientLight(AmbientLight* node) { m_ambientLights.PushBack(node); }
    void PushHemiSphereLight(HemiSphereLight* node) { m_hemiSphereLights.PushBack(node); }
    void PushParticleSet(ParticleSet* node) { m_particleSets.PushBack(node); }
    void PushParticleEmitter(ParticleEmitter* node) { m_particleEmitters.PushBack(node); }
    void PushParticleModel(ParticleModel* node) { m_particleModels.PushBack(node); }

    // keeps the nodes whose +0x28 is set
    void PushNodeE8(SceneNode* node) {
        if (node->field_28 != 0) {
            m_nodesE8.PushBack(node);
        }
    }

private:
    u8 unk_4[0x4];                                    // +0x04: nothing seen to use it
    ut::MoveArray<SceneNode*> m_sceneNodes;           // +0x08
    ut::MoveArray<Unk_Node18*> m_nodes18;             // +0x18
    ut::MoveArray<Model*> m_models;                   // +0x28
    ut::MoveArray<SkeletalModel*> m_skeletalModels;   // +0x38
    ut::MoveArray<Camera*> m_cameras;                 // +0x48
    ut::MoveArray<Fog*> m_fogs;                       // +0x58
    ut::MoveArray<Light*> m_lights;                   // +0x68
    ut::MoveArray<FragmentLight*> m_fragmentLights;   // +0x78
    ut::MoveArray<VertexLight*> m_vertexLights;       // +0x88
    ut::MoveArray<AmbientLight*> m_ambientLights;     // +0x98
    ut::MoveArray<HemiSphereLight*> m_hemiSphereLights;    // +0xA8
    ut::MoveArray<ParticleSet*> m_particleSets;       // +0xB8
    ut::MoveArray<ParticleEmitter*> m_particleEmitters;    // +0xC8
    ut::MoveArray<ParticleModel*> m_particleModels;   // +0xD8
    ut::MoveArray<SceneNode*> m_nodesE8;              // +0xE8
};

}  // namespace gfx
}  // namespace nw

#endif

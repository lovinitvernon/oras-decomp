#include "nw/gfx/SceneTraverser.h"

// Each visit adds the node to the scene context's array of every node and to those of its class.
//
// set=fpreg (decision 0010): the visits with an array's PushBack inlined, and PushBack itself, match
// with it and differ in register numbers with the default set, from this same source. The four
// small visits match with either.

namespace nw {
namespace gfx {

//! 0x002F862C _ZN2nw3gfx14SceneTraverser4vf10EPNS0_5LightE
void SceneTraverser::vf10(Light* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushLight(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F868C _ZN2nw3gfx14SceneTraverser3vf6EPNS0_5ModelE
void SceneTraverser::vf6(Model* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushModel(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F86EC _ZN2nw3gfx14SceneTraverser3vf8EPNS0_6CameraE set=fpreg
void SceneTraverser::vf8(Camera* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushCamera(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F8834 _ZN2nw3gfx14SceneTraverser3vf3EPNS0_9SceneNodeE
void SceneTraverser::vf3(SceneNode* node) {
    m_sceneContext->PushSceneNode(node);
}

//! 0x002F8850 _ZN2nw3gfx14SceneTraverser4vf15EPNS0_11ParticleSetE set=fpreg
void SceneTraverser::vf15(ParticleSet* node) {
    // the parent's +0x38 is handed down
    SceneNode* parent = static_cast<SceneNode*>(node->field_C);
    if (parent != 0) {
        node->field_38 = parent->field_38;
    }
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushParticleSet(node);
}

//! 0x002F8984 _ZN2nw3gfx14SceneTraverser4vf12EPNS0_11VertexLightE set=fpreg
void SceneTraverser::vf12(VertexLight* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushLight(node);
    m_sceneContext->PushVertexLight(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F8AE0 _ZN2nw3gfx14SceneTraverser4vf13EPNS0_15HemiSphereLightE set=fpreg
void SceneTraverser::vf13(HemiSphereLight* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushLight(node);
    m_sceneContext->PushHemiSphereLight(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F8C3C _ZN2nw3gfx14SceneTraverser4vf11EPNS0_13FragmentLightE set=fpreg
void SceneTraverser::vf11(FragmentLight* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushLight(node);
    m_sceneContext->PushFragmentLight(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F8D98 _ZN2nw3gfx14SceneTraverser4vf17EPNS0_13ParticleModelE set=fpreg
void SceneTraverser::vf17(ParticleModel* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushModel(node);
    m_sceneContext->PushParticleModel(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F8EF4 _ZN2nw3gfx14SceneTraverser3vf7EPNS0_13SkeletalModelE set=fpreg
void SceneTraverser::vf7(SkeletalModel* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushModel(node);
    m_sceneContext->PushSkeletalModel(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F9050 _ZN2nw3gfx14SceneTraverser3vf4EPNS0_9SceneNodeE
void SceneTraverser::vf4(SceneNode* node) {
    m_sceneContext->PushSceneNode(node);
}

//! 0x002F906C _ZN2nw3gfx14SceneTraverser3vf5EPNS0_10Unk_Node18E set=fpreg
void SceneTraverser::vf5(Unk_Node18* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushNode18(node);
}

//! 0x002F9190 _ZN2nw3gfx14SceneTraverser4vf14EPNS0_12AmbientLightE set=fpreg
void SceneTraverser::vf14(AmbientLight* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushLight(node);
    m_sceneContext->PushAmbientLight(node);
    m_sceneContext->PushNodeE8(node);
}

//! 0x002F92EC _ZN2nw3gfx14SceneTraverser4vf16EPNS0_15ParticleEmitterE set=fpreg
void SceneTraverser::vf16(ParticleEmitter* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushParticleEmitter(node);
}

//! 0x002F94DC _ZN2nw3gfx14SceneTraverser3vf9EPNS0_3FogE set=fpreg
void SceneTraverser::vf9(Fog* node) {
    m_sceneContext->PushSceneNode(node);
    m_sceneContext->PushFog(node);
    m_sceneContext->PushNodeE8(node);
}

}  // namespace gfx
}  // namespace nw

// the arrays' own functions, used by several visits
//! 0x0054104C _ZN2nw2ut9MoveArrayIPNS_3gfx5LightEE8PushBackERKS4_ set=fpreg
//! 0x00541170 _ZN2nw2ut9MoveArrayIPNS_3gfx5ModelEE8PushBackERKS4_ set=fpreg
//! 0x00541374 _ZN2nw2ut9MoveArrayIPNS_3gfx9SceneNodeEE8PushBackERKS4_ set=fpreg

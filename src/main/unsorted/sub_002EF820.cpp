// file: src/main/unsorted/_ZN2nw3gfx12SceneContextD1Ev__0x002EF820.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! 0x002EF820 _ZN2nw3gfx12SceneContextD1Ev set=fpreg
namespace nw {
namespace os {
class IAllocator {
public:
    virtual ~IAllocator();
    virtual void* Alloc(u32 size, s32 alignment) = 0;
    virtual void Free(void* memory) = 0;
};
}
namespace ut {
template <typename T>
class MoveArray {
public:
    ~MoveArray() {
        Clear();
        Free();
    }
    void Free() {
        if (m_allocator != 0 && m_begin != 0) {
            m_allocator->Free(m_begin);
        }
    }
    void Clear() { m_end = m_begin; }
    os::IAllocator* m_allocator;
    T* m_begin;
    T* m_end;
    u32 m_flagCapacity;
};
}
namespace gfx {
class GfxObject {
};
class SceneNode;
class SceneContext : public GfxObject {
public:
    virtual ~SceneContext();
private:
    u8 unk_4[4];
    ut::MoveArray<SceneNode*> m_sceneNodes;
    ut::MoveArray<SceneNode*> m_nodes18;
    ut::MoveArray<SceneNode*> m_models;
    ut::MoveArray<SceneNode*> m_skeletalModels;
    ut::MoveArray<SceneNode*> m_cameras;
    ut::MoveArray<SceneNode*> m_fogs;
    ut::MoveArray<SceneNode*> m_lights;
    ut::MoveArray<SceneNode*> m_fragmentLights;
    ut::MoveArray<SceneNode*> m_vertexLights;
    ut::MoveArray<SceneNode*> m_ambientLights;
    ut::MoveArray<SceneNode*> m_hemiSphereLights;
    ut::MoveArray<SceneNode*> m_particleSets;
    ut::MoveArray<SceneNode*> m_particleEmitters;
    ut::MoveArray<SceneNode*> m_particleModels;
    ut::MoveArray<SceneNode*> m_nodesE8;
};
SceneContext::~SceneContext() {}
}
}

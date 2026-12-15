#include "types.h"

extern void sub_0037A504(void* mgr, void* model);
struct Unk_G3dMgrWrap { u8 pad[8]; void* mgr_08; };
extern Unk_G3dMgrWrap* data_0062F82C;

namespace gfl { namespace grp { namespace g3d {
class SceneNode {
public:
    virtual ~SceneNode();
    SceneNode();
    u8 pad_04[0x80];
};
class Model : public SceneNode {
public:
    virtual ~Model();
    Model();
    u32 m_84;
    u32 m_88;
    u32 m_8c;
    u32 m_90;
    u8 m_94;
    u8 m_95;
    u8 m_96;
    u8 m_97;
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
    u32 m_a4;
    u32 m_a8;
    u32 m_ac;
};
//! 0x00389468 _ZN3gfl3grp3g3d5ModelC1Ev
Model::Model()
    : m_84(0), m_88(0), m_8c(0), m_90(0),
      m_94(0), m_95(0), m_96(0), m_97(0),
      m_98(0), m_9c(0), m_a0(0), m_a4(0),
      m_a8(0), m_ac(0) {
    sub_0037A504(data_0062F82C->mgr_08, this);
}
} } }

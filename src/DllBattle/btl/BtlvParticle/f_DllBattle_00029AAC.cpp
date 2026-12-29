// file: src/DllBattle/btl/BtlvParticle/f_DllBattle_00029AAC.cpp
//! DllBattle:0x00029AAC _ZN3btl12BtlvParticleD0Ev set=fpreg
#include "types.h"
void f_DllBattle_00000920(void* sys, void* handle);
void f_DllBattle_00000928(void* sys, void* handle);
void f_DllBattle_00000930(void* sys, u32 a1);
class t_DllBattle_00000938 {
public:
    ~t_DllBattle_00000938();
    u8 pad_0[0x90];
};
struct Unk_BtlvParticleSys {
    u8 pad_0[0x1EC];
    void* m_1EC;
};
class Unk_BtlvParticleRes {
public:
    virtual ~Unk_BtlvParticleRes();
};
struct Unk_BtlvParticleLink {
    void* m_0;
};
namespace btl {
class BtlvParticle {
public:
    virtual ~BtlvParticle();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 pad_4[0xB4];
    Unk_BtlvParticleSys* m_B8;
    u8 pad_BC[4];
    u8 m_C0;
    u8 pad_C1[3];
    t_DllBattle_00000938 m_C4;
    Unk_BtlvParticleRes* m_154;
    Unk_BtlvParticleLink* m_158;
};
BtlvParticle::~BtlvParticle() {
    Unk_BtlvParticleSys* room = m_B8;
    void* sys = room->m_1EC;
    if (m_158) {
        m_158->m_0 = 0;
        m_158 = 0;
    }
    if (m_C0) {
        f_DllBattle_00000920(sys, &m_C4);
        f_DllBattle_00000928(sys, &m_C4);
        f_DllBattle_00000930(sys, 0xF1);
    }
    delete m_154;
}
}

// file: src/DllField/field/MoveModelShadowManager/f_DllField_0002EE40.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllField:0x0002EE40 _ZN5field22MoveModelShadowManagerD1Ev
class Unk_Owned { public: virtual ~Unk_Owned(); };
extern "C" void f_DllField_00001768(void* model, u32 on);
namespace field {
class MoveModelShadowManager {
public:
    virtual ~MoveModelShadowManager();
    void Release() { f_DllField_00001768(m_8, 1); delete m_8; Set(0); }
    void Set(u8 on) { m_4 = on; }
    u8 m_4;
    ::Unk_Owned* m_8;
};
MoveModelShadowManager::~MoveModelShadowManager() {
    Release();
}
}

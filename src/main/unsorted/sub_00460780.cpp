// file: src/main/unsorted/0x00460780.cpp
//! 0x00460780 _ZN8savedata19AccessPointSaveDataD0Ev
#include "types.h"
struct BaseA { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); };
struct BaseB { virtual void bf0(); };
namespace savedata {
class AccessPointSaveData : public BaseA, public BaseB {
public:
    u8 pad[0x304];
    s32 m_30C;
    virtual ~AccessPointSaveData();
};
AccessPointSaveData::~AccessPointSaveData() { m_30C = -1; }
}

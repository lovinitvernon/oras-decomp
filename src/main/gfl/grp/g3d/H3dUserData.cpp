#include "types.h"

namespace gfl { namespace grp { namespace g3d {
class H3dUserData {
public:
    virtual ~H3dUserData();
    H3dUserData();
    u32 m_04;
};
//! 0x00374F48 _ZN3gfl3grp3g3d11H3dUserDataC1Ev
H3dUserData::H3dUserData() : m_04(0) {}
} } }

// file: src/main/unsorted/_d0s_DllPorocCase_0000E070.cpp
// file: src/main/unsorted/_ZN6common8resource9PorocIconD1Ev__DllPorocCase_0x0000DFE0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllPorocCase:0x0000E070 _ZN6common8resource9PorocIconD1Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllPorocCase_00000244(void* file);
extern "C" void f_DllPorocCase_00000CAC(void* memory, u32 count);
namespace common { namespace resource {
class PorocIcon {
public:
    virtual ~PorocIcon();
    void* m_4;
    ::Unk_Owned* m_8;
    ::Unk_Owned* m_C;
    u32 unk_10;
    ::Unk_Owned* m_14;
    void* m_18;
};
PorocIcon::~PorocIcon() {
    if (m_4 != 0) {
        f_DllPorocCase_00000244(m_18);
        f_DllPorocCase_00000CAC(m_4, 0x63);
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    delete m_C;
    delete m_8;
}
}}

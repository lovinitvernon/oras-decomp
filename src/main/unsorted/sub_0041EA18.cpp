// file: src/main/unsorted/_d0s_code.bin_0041EA18.cpp
// file: src/main/unsorted/_ZN6common8resource8ItemIconD1Ev__0x0041EA18.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0041EA18 _ZN6common8resource8ItemIconD1Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_002FF2F8(void* file);
extern "C" void sub_0010A350(void* memory, u32 count);
namespace common { namespace resource {
class ItemIcon {
public:
    virtual ~ItemIcon();
    void* m_4;
    ::Unk_Owned* m_8;
    ::Unk_Owned* m_C;
    u32 unk_10;
    ::Unk_Owned* m_14;
    void* m_18;
};
ItemIcon::~ItemIcon() {
    if (m_4 != 0) {
        sub_002FF2F8(m_18);
        sub_0010A350(m_4, 0x5c);
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    delete m_C;
    delete m_8;
}
}}

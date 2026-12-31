// file: src/main/unsorted/sub_DllBattleMatch_00004758.cpp
// file: src/main/unsorted/_ZN6netapp12battle_match14PokeSelectViewD1Ev__DllBattleMatch_0x000047B0.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! DllBattleMatch:0x00004758 _ZN6netapp12battle_match14PokeSelectViewD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllBattleMatch_00000344(void* object);
class t_DllBattleMatch_00000354 {
public:
    virtual ~t_DllBattleMatch_00000354();
    u8 pad_4[0x80];
};
namespace netapp { namespace battle_match {
class PokeSelectView : public ::t_DllBattleMatch_00000354 {
public:
    virtual ~PokeSelectView();
    ::Unk_Owned* m_84;
};
PokeSelectView::~PokeSelectView() {
    if (m_84) {
        delete m_84;
        m_84 = 0;
    }
    f_DllBattleMatch_00000344(this);
}
} }

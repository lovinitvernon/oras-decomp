// file: src/main/unsorted/sub_DllBattleMatch_000039BC.cpp
// file: src/main/unsorted/_ZN6netapp12battle_match11StandbyViewD1Ev__DllBattleMatch_0x00003A14.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! DllBattleMatch:0x000039BC _ZN6netapp12battle_match11StandbyViewD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllBattleMatch_00000344(void* object);
class t_DllBattleMatch_00000354 {
public:
    virtual ~t_DllBattleMatch_00000354();
    u8 pad_4[0x80];
};
namespace netapp { namespace battle_match {
class StandbyView : public ::t_DllBattleMatch_00000354 {
public:
    virtual ~StandbyView();
    ::Unk_Owned* m_84;
};
StandbyView::~StandbyView() {
    if (m_84) {
        delete m_84;
        m_84 = 0;
    }
    f_DllBattleMatch_00000344(this);
}
} }

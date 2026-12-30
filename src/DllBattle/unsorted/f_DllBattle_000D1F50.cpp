// file: src/main/unsorted/f_DllBattle_000D1F50.cpp
//! DllBattle:0x000D1F50 f_DllBattle_000D1F50
#include "types.h"

// The delegate, index and return type are guesses.
struct ViewDelegate;
extern "C" u32 f_DllBattle_000D1F58(ViewDelegate* delegate, u32 index);

namespace btl {
class BattleViewSystem {
public:
    virtual void v0();
    u32 f_DllBattle_000D1F50(u32 index);
    u8 unk_4[8];
    ViewDelegate* delegate;
};

u32 BattleViewSystem::f_DllBattle_000D1F50(u32 index) {
    return f_DllBattle_000D1F58(delegate, index);
}
}

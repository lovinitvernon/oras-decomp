// file: src/DllBattle/btl/pokemon/f_DllBattle_0004F744.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllBattle:0x0004F744 f_DllBattle_0004F744 set=fpreg
struct Unk_Ranks {
    u8 unk_0[0x104];
    s8 ranks[7];
};
extern "C" void f_DllBattle_000003A8(u32, u32, u32);
static s32 RankOf(const Unk_Ranks* object, u32 kind, s32& least, s8& most) {
    least = 0;
    most = 12;
    const s8* at;
    switch (kind) {
    case 1:
        at = &object->ranks[0];
        break;
    case 2:
        at = &object->ranks[1];
        break;
    case 3:
        at = &object->ranks[2];
        break;
    case 4:
        at = &object->ranks[3];
        break;
    case 5:
        at = &object->ranks[4];
        break;
    case 6:
        at = &object->ranks[5];
        break;
    case 7:
        at = &object->ranks[6];
        break;
    case 0:
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    return *at;
}
extern "C" u32 f_DllBattle_0004F744(const Unk_Ranks* object, u32 kind) {
    s32 least;
    s8 most;
    s32 rank = RankOf(object, kind, least, most);
    return most - rank;
}

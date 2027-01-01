// file: src/main/unsorted/f_DllBattle_000328C0__DllBattle_0x000328C0.cpp
#include "types.h"
//! DllBattle:0x000328C0 f_DllBattle_000328C0 set=fpreg
// Names are guesses.
struct Party { u8 pad_0[0x18]; u8 count; };
class Setup {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16();
    virtual Party* GetOwn();
    virtual Party* GetPartner();
    virtual Party* GetEnemy(u32 at);
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28();
    virtual bool HasSecondEnemy();
    virtual void vf30(); virtual void vf31();
    virtual u32 GetKind();
};
struct Owner { Setup* setup; };
extern "C" void* f_DllBattle_00061A04(const void*, u8);
extern "C" u32 f_DllBattle_0007A934(void*, u32);
extern "C" s32 f_DllBattle_00000A58(u32, u32);
extern "C" u32 f_DllBattle_0007FE24(const Party*);
static void Add(u32& to, u32 by) {
    to += by;
}
static void AddParty(Party* party, u32* const& full, u32* now) {
    u32 count = f_DllBattle_0007FE24(party);
    for (u32 i = 0; i < count; i++) {
        void* pokemon = f_DllBattle_00061A04(party, i);
        Add(*full, f_DllBattle_0007A934(pokemon, 14));
        Add(*now, f_DllBattle_0007A934(pokemon, 13));
    }
}
extern "C" s32 f_DllBattle_000328C0(Owner* me) {
    u32 now[2] = { 0, 0 };
    u32 full[2] = { 0, 0 };
    AddParty(me->setup->GetOwn(), &full[0], &now[0]);
    AddParty(me->setup->GetEnemy(0), &full[1], &now[1]);
    if (me->setup->GetKind() != 4) {
        AddParty(me->setup->GetPartner(), &full[0], &now[0]);
    }
    if (me->setup->HasSecondEnemy()) {
        AddParty(me->setup->GetEnemy(1), &full[1], &now[1]);
    }
    s32 mine = f_DllBattle_00000A58(now[0] * 100, full[0]);
    s32 enemy = f_DllBattle_00000A58(now[1] * 100, full[1]);
    s32 low = enemy;
    if (mine <= enemy) {
        low = mine;
    }
    return 5 - low / 20;
}

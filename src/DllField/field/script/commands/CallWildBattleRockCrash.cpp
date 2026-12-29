// file: src/DllField/field/script/commands/CallWildBattleRockCrash.cpp
// Script command: CallWildBattleRockCrash
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! DllField:0x0005BBE8 ScrCmd_CallWildBattleRockCrash
struct Unk_Place { u8 pad_0[0x104]; void* unk_104; };
struct Unk_Level { u8 pad_0[0x48]; Unk_Place* place; };
struct Unk_Context { u8 pad_0[0xC]; Unk_Level* level; };
extern "C" Unk_Context* f_DllField_00001048();
extern "C" bool f_DllField_00097FAC(void* a);
extern "C" void f_DllField_00002940(Unk_Context* context);
extern "C" void f_DllField_00000420(u32 a, u32 b, u32 c);
static u32 Check(Unk_Context* self, Unk_Level* level) {
    Unk_Context* context = self;
    bool open = f_DllField_00097FAC(level->place->unk_104);
    f_DllField_00002940(context);
    if (!open) {
        f_DllField_00000420(0, 0, 0);
    }
    return 0;
}
extern "C" u32 ScrCmd_CallWildBattleRockCrash() {
    Unk_Context* context = f_DllField_00001048();
    return Check(context, context->level);
}

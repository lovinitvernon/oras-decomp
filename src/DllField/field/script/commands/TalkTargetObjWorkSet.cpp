// file: src/DllField/field/script/commands/TalkTargetObjWorkSet.cpp
// Script command: TalkTargetObjWorkSet
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x0005FAE4 ScrCmd_TalkTargetObjWorkSet set=fpreg
struct Unk_Character;
struct Unk_Holder;
struct Unk_Pair164 {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
};
struct Unk_FieldMap {
    u8 pad_0[0x108];
    void* Map() const { return unk_108; }
    void* unk_108;
    Unk_Holder* unk_10C;
};
struct Unk_Level {
    u8 pad_0[0x48];
    Unk_FieldMap* Field() const { return unk_48; }
    Unk_FieldMap* unk_48;
};
struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* Level() const { return unk_C; }
    Unk_Level* unk_C;
    u8 pad_10[0xC];
    void** Save() const { return unk_1C; }
    void** unk_1C;
};
struct Unk_ScriptWork {
    u8 pad_0[0x90];
    void* Target() const { return unk_90; }
    void* unk_90;
};
struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* Work() const { return unk_44; }
    Unk_ScriptWork* unk_44;
};
extern "C" {
Unk_Context* f_DllField_00001048();
void* f_DllField_0008C078(Unk_FieldMap* field);
void* f_DllField_000022B8(void* a0, u32 id);
void f_DllField_000032E8(void* a0, void* a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
extern "C" s32 ScrCmd_TalkTargetObjWorkSet(Unk_Script* script, const u32* args) {
    u32 id = args[1];
    Unk_Context* context = f_DllField_00001048();
    Unk_ScriptWork* work = script->Work();
    Unk_Level* level = context->Level();
    void* target = work->Target();
    Unk_FieldMap* field = level->Field();
    void* found = f_DllField_000022B8(f_DllField_0008C078(field), id);
    if (found != 0) {
        f_DllField_000032E8(target, found);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

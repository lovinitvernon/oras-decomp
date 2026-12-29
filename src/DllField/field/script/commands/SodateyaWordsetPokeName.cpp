// file: src/DllField/field/script/commands/SodateyaWordsetPokeName.cpp
// Script command: SodateyaWordsetPokeName
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x00060774 ScrCmd_SodateyaWordsetPokeName set=fpreg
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
struct Unk_Args {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
extern "C" {
Unk_Context* f_DllField_00001048();
void f_DllField_0001DC74(void* map, void* save, u32 id, u8 kind, u32 value);
}
extern "C" u32 ScrCmd_SodateyaWordsetPokeName(void* script, const Unk_Args* args) {
    u32 id = args->unk_4;
    u8 kind = args->unk_8;
    u32 value = args->unk_C;
    Unk_Context* context = f_DllField_00001048();
    void** save = context->Save();
    Unk_Level* level = context->Level();
    Unk_FieldMap* field = level->Field();
    void* map = field->Map();
    f_DllField_0001DC74(map, *save, id, kind, value);
    return 0;
}

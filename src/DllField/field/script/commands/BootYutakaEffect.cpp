// file: src/DllField/field/script/commands/BootYutakaEffect.cpp
// Script command: BootYutakaEffect
#include "types.h"
#include "Unk_Vector3.h"
// The names of the structs and their fields are guesses.
struct Unk_Script;
struct Unk_Field {
    u8 pad_0[0x164];
    void* unk_164;
};
struct Unk_Level {
    u8 pad_0[0x48];
    Unk_Field* m_field;
};
struct Unk_Ctx {
    u8 pad_0[0xC];
    Unk_Level* m_level;
};
struct Unk_CharacterMemory {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};
extern "C" {
Unk_Ctx* f_DllField_00001048();
Unk_CharacterMemory* f_DllField_0008C078(Unk_Field* field);
void* f_DllField_000E5DC8(Unk_Field* field);
void f_DllField_00087088(void* a0, u32 a1, const Unk_Vector3* a2);
void f_DllField_0007E308(void* a0);
}
//! DllField:0x00055708 ScrCmd_BootYutakaEffect set=fpreg
extern "C" s32 ScrCmd_BootYutakaEffect(Unk_Script* script, const s32* args) {
    f32 x = args[1] * 18;
    f32 y = args[2] * 18;
    f32 z = args[3] * 18;
    Unk_Vector3 position(x, y, z);
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    void* memory = f_DllField_0008C078(field)->unk_36C0;
    f_DllField_000E5DC8(field);
    f_DllField_00087088(memory, 0x27, &position);
    f_DllField_0007E308(memory);
    return 0;
}

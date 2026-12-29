// file: src/DllField/field/script/commands/MdlSetVisible.cpp
// Script command: MdlSetVisible
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllField:0x0004CA70 ScrCmd_MdlSetVisible set=fpreg
struct Unk_Level { u8 pad_0[0x48]; void* m_field; };
struct Unk_Root { u8 pad_0[0xc]; Unk_Level* m_level; };
extern "C" Unk_Root* f_DllField_00001048();
extern "C" void* f_DllField_0008C078(void*);
extern "C" void* f_DllField_000022B8(void*, u32);
extern "C" void f_DllField_00001D30(void*, u32);
extern "C" void f_DllField_00001AA0(void*, u32);
extern "C" s32 ScrCmd_MdlSetVisible(void* script, const s32* args) {
    u16 id = args[1];
    u16 on = args[2];
    void* actors = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    void* character = f_DllField_000022B8(actors, id);
    if (character != 0) {
        if (on != 0) {
            f_DllField_00001D30(character, 4);
            f_DllField_00001D30(character, 0x100);
            f_DllField_00001D30(character, 0x1000000);
        } else {
            f_DllField_00001AA0(character, 4);
            f_DllField_00001AA0(character, 0x100);
            f_DllField_00001AA0(character, 0x1000000);
        }
    }
    return 0;
}

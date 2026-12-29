// Script command: MdlCanUseTurnAcmd
#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Objects with a table of virtual functions: which place the destructor has is read from the calls.

s32 f_DllField_00002918(Unk_Character* character);
s32 f_DllField_00002898(Unk_ScriptEvent* event, u16 a1);

//! DllField:0x000575D4 ScrCmd_MdlCanUseTurnAcmd
extern "C" s32 ScrCmd_MdlCanUseTurnAcmd(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    if (id == -1) {
        id = f_DllField_00002898(script->m_owner->m_event, 0x8011);
    }
    Unk_Character* character = f_DllField_000022B8(list, id);
    if (character != 0) {
        return f_DllField_00002918(character);
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

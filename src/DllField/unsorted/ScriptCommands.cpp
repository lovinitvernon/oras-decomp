#include "types.h"

// Commands of the field scripts: args[0] is the size of the arguments, the values follow it.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

class Unk_Character;
struct Unk_CharacterList;
struct Unk_SaveList;
struct Unk_SaveItem;
struct Unk_Heap;
struct Unk_Map;

struct Unk_Entry {
    s16 unk_0;
    u16 m_id;
    u8 pad_4[0x2C];
};

struct Unk_EntryTable {
    u32 unk_0;
    u16 m_count;
    u8 pad_6[0xA];
    Unk_Entry* m_entries;
};

struct Unk_Holder {
    u8 pad_0[0x7C];
    Unk_Map* unk_7C;
};

struct Unk_Screen {
    u8 pad_0[0xAA0];
    u8* unk_AA0;
    u8 pad_AA4[0xD8];
    void* unk_B7C;
};

struct Unk_Field {
    u8 pad_0[0x100];
    Unk_Screen* unk_100;
    u8 pad_104[8];
    Unk_Holder* unk_10C;
    u8 pad_110[0x60];
    void* unk_170;
    void* unk_174;
};

// m_save is the block of saved data; each part of it is at an offset of its own
struct Unk_Game {
    u8* m_save;
    u8 pad_4[0x10];
    Unk_SaveList* unk_14;
    u32 unk_18;
    Unk_EntryTable* unk_1C;
    Unk_CharacterList* unk_20;
    u8 pad_24[0x100];
    u16 unk_124;
    u8 pad_126[0x6A];
    void* unk_190;
};

struct Unk_Level {
    u8 pad_0[0x1C];
    Unk_Game* m_game;
    u8 pad_20[0x28];
    Unk_Field* m_field;
};

struct Unk_Flags {
    u8 pad_0[0x4C];
    bool unk_4C;
    u8 pad_4D[0x27];
    bool unk_74;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* m_level;
    void* unk_10;
    u8 pad_14[8];
    Unk_Flags* unk_1C;
};

struct Unk_Pair {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[8];
};

struct Unk_ScriptEvent {
    u8 pad_0[0x10];
    Unk_Character* m_character;
    u8 pad_14[0x138];
    Unk_Pair unk_14C[2];
};

struct Unk_ScriptOwner {
    u8 pad_0[0x90];
    Unk_ScriptEvent* m_event;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptOwner* m_owner;
};

struct Unk_Small {
    u32 unk_0[2];
};

struct Unk_Heap {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void* vf34();
};

Unk_Context* f_DllField_00001048();
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Character* f_DllField_000022B8(Unk_CharacterList* list, u32 id);
Unk_CharacterList* f_DllField_0008C078(Unk_Field* field);
Unk_Heap* f_DllField_00000278(u32 a0);
const u16* f_DllField_00000A40(void* a0, u32 a1);
u32 f_DllField_00000B28(Unk_SaveList* list);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
u8 f_DllField_00000C30(Unk_Character* character);
u32 f_DllField_00000D90(Unk_Character* character);
u32 f_DllField_00001000(Unk_SaveItem* item);
s32 f_DllField_00001058(void* a0);
s32 f_DllField_00001098(void* a0, u8 a1);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
void f_DllField_000010B0(Unk_SaveItem* item);
void f_DllField_000010B8(Unk_SaveItem* item, u8 a1);
s32 f_DllField_000013D0(Unk_Character* character);
s32 f_DllField_00001640(void* a0, u32 a1, Unk_Heap* heap);
s32 f_DllField_00001690(Unk_Game* game, s32 a1, u32 a2);
void f_DllField_00001AA0(Unk_Character* character, u32 flag);
void f_DllField_00001D30(Unk_Character* character, u32 flag);
void f_DllField_00001D50(Unk_Character* character, u32 a1);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
s32 f_DllField_00002238(Unk_Character* character);
void f_DllField_00002288(void* a0, u32 a1, bool a2);
void f_DllField_00002290(void* a0, u32 a1);
void f_DllField_00002298(void* a0, u32 a1, u32 a2);
bool f_DllField_000022A0(u32 a0);
void f_DllField_000022A8(void* a0, u32 a1);
s32 f_DllField_000022C8(void* a0);
s32 f_DllField_000022D0(void* a0, u32 a1);
void f_DllField_00002328(void* a0, u32 a1);
s32 f_DllField_00002340(Unk_Character* character);
s32 f_DllField_00002348(Unk_Character* character);
void f_DllField_00002350(Unk_Character* character, u32 a1);
void f_DllField_00002358(Unk_Character* character, u32 a1);
void f_DllField_00002360(Unk_Character* character, u32 a1);
s32 f_DllField_00002380(void* a0, u32 a1);
s32 f_DllField_00002388(void* a0, u32 a1, u32 a2);
void f_DllField_00002398(void* a0, Unk_SaveItem* item, u32 a2);
void f_DllField_000023D8(void* a0, u32 a1);
s32 f_DllField_00002408(Unk_Character* character);
void f_DllField_00002410(void* a0, s32 a1);
void f_DllField_00002420(void* a0, s32 a1);
void f_DllField_00002428(void* a0, s32 a1);
void f_DllField_00002450(void* a0, u8 a1);
s32 f_DllField_00002458(void* a0, void* a1, u32 a2);
void f_DllField_000024C8(void* a0, bool a1);
void f_DllField_000024D0(void* a0, u32 a1, u32 a2);
void f_DllField_000024E8(void* a0, u32 a1, bool a2);
void f_DllField_000024F8(Unk_SaveItem* item, u8 a1);
s32 f_DllField_00002500(Unk_SaveItem* item);
void f_DllField_00002698(void* a0, u32 a1, u32 a2);
void f_DllField_000026A8(void* a0, Unk_Small* a1);
s32 f_DllField_000026B0(Unk_Small* a0, u16 a1);
s32 f_DllField_000026B8(Unk_Small* a0);
s32 f_DllField_000026C8(void* a0, u32 a1);
void f_DllField_000026D0(void* a0, u32 a1, s32 a2);
s32 f_DllField_000026E8(void* a0, u32 a1, u32 a2);
void f_DllField_00002728(void* a0, bool a1);
void f_DllField_00002760(void* a0, u8 a1, u16* out);
s32 f_DllField_00002780(void* a0, u32 a1);
void f_DllField_00002788(void* a0, u32 a1);
void f_DllField_00015AA4(void* a0, bool a1);
void f_DllField_0007EC60(void* a0);
void f_DllField_0007ED84(void* a0);
void* f_DllField_0008723C(void* a0, s32 a1, s32 a2);

//! DllField:0x0004BA50 f_DllField_0004BA50
extern "C" s32 f_DllField_0004BA50(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    f_DllField_00002288(f_DllField_00001048()->unk_10, a, b != 0);
    return 0;
}

//! DllField:0x0004BA84 f_DllField_0004BA84
extern "C" s32 f_DllField_0004BA84(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_00002290(f_DllField_00001048()->m_level->m_game->m_save + 0x13140, id);
    return 0;
}

//! DllField:0x0004BAB8 f_DllField_0004BAB8
extern "C" s32 f_DllField_0004BAB8(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    return f_DllField_00001640(game->m_save + 0x2D4, a, f_DllField_00000278(8));
}

//! DllField:0x0004BB68 f_DllField_0004BB68
extern "C" s32 f_DllField_0004BB68(Unk_Script* script, const s32* args) {
    const s32* p = args + 1;
    u16 a = p[0];
    u16 b = p[1];
    Unk_Context* context = f_DllField_00001048();
    void* events = context->unk_10;
    f_DllField_00002298(events, a, b);
    return 0;
}

//! DllField:0x0004BB94 f_DllField_0004BB94
extern "C" s32 f_DllField_0004BB94(Unk_Script* script, const s32* args) {
    u8* save = f_DllField_00001048()->m_level->m_game->m_save;
    u8 id = args[1];
    void* part = save + 0x15394;
    if (f_DllField_000022A0(id)) {
        f_DllField_000022A8(part, id);
    }
    return 0;
}

//! DllField:0x0004BD54 f_DllField_0004BD54
extern "C" s32 f_DllField_0004BD54(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    return f_DllField_000022B8(f_DllField_00001048()->m_level->m_game->unk_20, id) != 0;
}

//! DllField:0x0004BDA8 f_DllField_0004BDA8
extern "C" s32 f_DllField_0004BDA8(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8* save = f_DllField_00001048()->m_level->m_game->m_save;
    if (id != 0) {
        return f_DllField_000022C8(save + 0x129A0);
    }
    return f_DllField_00001058(save + 0x129A0);
}

//! DllField:0x0004BDE4 f_DllField_0004BDE4
extern "C" s32 f_DllField_0004BDE4(Unk_Script* script, const s32* args) {
    return f_DllField_000022D0(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, args[1]);
}

//! DllField:0x0004C110 f_DllField_0004C110
extern "C" s32 f_DllField_0004C110(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_00002328(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, id);
    return 0;
}

//! DllField:0x0004C2A4 f_DllField_0004C2A4
extern "C" s32 f_DllField_0004C2A4(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002238(character);
}

//! DllField:0x0004C2DC f_DllField_0004C2DC
extern "C" s32 f_DllField_0004C2DC(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002340(character);
}

//! DllField:0x0004C314 f_DllField_0004C314
extern "C" s32 f_DllField_0004C314(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return 0;
    }
    return f_DllField_00002348(character);
}

//! DllField:0x0004C34C f_DllField_0004C34C
extern "C" s32 f_DllField_0004C34C(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002350(character, b);
    }
    return 0;
}

//! DllField:0x0004C388 f_DllField_0004C388
extern "C" s32 f_DllField_0004C388(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002358(character, b);
    }
    return 0;
}

//! DllField:0x0004C3C4 f_DllField_0004C3C4
extern "C" s32 f_DllField_0004C3C4(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00002360(character, b);
    }
    return 0;
}

//! DllField:0x0004C5F0 f_DllField_0004C5F0
extern "C" s32 f_DllField_0004C5F0(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    switch (a) {
    case 0: {
        u8* part = level->m_game->m_save + 0x13648;
        return f_DllField_00002380(part, b);
    }
    case 1: {
        u8* part = level->m_game->m_save + 0x13648;
        return f_DllField_00002388(part, b, 0);
    }
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

//! DllField:0x0004C838 f_DllField_0004C838
extern "C" s32 f_DllField_0004C838(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    s32 direction = 9;
    if (character != 0) {
        direction = f_DllField_00000C30(character);
    }
    return direction;
}

//! DllField:0x0004C878 f_DllField_0004C878
extern "C" s32 f_DllField_0004C878(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(level->m_field), id);
    u8* part = level->m_game->m_save + 0x13140;
    if (character != 0) {
        u32 kind = f_DllField_00000D90(character);
        if (kind - 0x7A <= 0xF) {
            return *f_DllField_00000A40(part, static_cast<u16>(kind + 0x3FA6));
        }
        return kind;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0004C8F8 f_DllField_0004C8F8
extern "C" s32 f_DllField_0004C8F8(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u8 b = values[1];
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_CharacterList* list = f_DllField_0008C078(field);
    Unk_Character* character = f_DllField_000022B8(list, a);
    if (character != 0) {
        f_DllField_00001D50(character, b);
    }
    return 0;
}

//! DllField:0x0004CD08 f_DllField_0004CD08
extern "C" s32 f_DllField_0004CD08(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    f_DllField_000023D8(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, id);
    return 0;
}

//! DllField:0x0004CDD0 f_DllField_0004CDD0
extern "C" s32 f_DllField_0004CDD0(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character == 0) {
        return -1;
    }
    return f_DllField_00002408(character);
}

//! DllField:0x0004CE0C f_DllField_0004CE0C
extern "C" s32 f_DllField_0004CE0C(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002410(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

//! DllField:0x0004CE60 f_DllField_0004CE60
extern "C" s32 f_DllField_0004CE60(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002420(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

//! DllField:0x0004CE90 f_DllField_0004CE90
extern "C" s32 f_DllField_0004CE90(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002428(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, value);
    return 0;
}

//! DllField:0x0004D2D4 f_DllField_0004D2D4
extern "C" s32 f_DllField_0004D2D4(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    f_DllField_00002450(f_DllField_00001048()->m_level->m_game->m_save + 0xEF0, value);
    return 0;
}

//! DllField:0x0004D300 f_DllField_0004D300
extern "C" s32 f_DllField_0004D300(Unk_Script* script, const s32* args) {
    s32 value = args[1];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x2F798;
    void* memory = f_DllField_00000278(8)->vf34();
    switch (value) {
    case 0:
        return f_DllField_00002458(part, memory, 0);
    case 1:
        return f_DllField_00002458(part, memory, 1);
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

//! DllField:0x0004D5FC f_DllField_0004D5FC
extern "C" s32 f_DllField_0004D5FC(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        return f_DllField_000013D0(character);
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0004D954 f_DllField_0004D954
extern "C" s32 f_DllField_0004D954(Unk_Script* script, const s32* args) {
    bool on = args[1] != 0;
    f_DllField_000024C8(f_DllField_00001048()->m_level->m_game->m_save + 0x129A0, on);
    return 0;
}

//! DllField:0x0004D990 f_DllField_0004D990
extern "C" s32 f_DllField_0004D990(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Context* context = f_DllField_00001048();
    void* events = context->unk_10;
    f_DllField_000024D0(events, a, b);
    return 0;
}

//! DllField:0x0004DB00 f_DllField_0004DB00
extern "C" s32 f_DllField_0004DB00(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    bool on = args[2] != 0;
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    if (character != 0) {
        if (on) {
            f_DllField_00001AA0(character, 0x20000);
        } else {
            f_DllField_00001D30(character, 0x20000);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0004DB8C f_DllField_0004DB8C
extern "C" s32 f_DllField_0004DB8C(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    f_DllField_000024E8(f_DllField_00001048()->unk_10, a, b != 0);
    return 0;
}

//! DllField:0x0004DC28 f_DllField_0004DC28
extern "C" s32 f_DllField_0004DC28(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 value = args[2];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    u32 before = f_DllField_00001000(item);
    f_DllField_000024F8(item, value);
    return f_DllField_00001000(item) > before;
}

//! DllField:0x0004DCB4 f_DllField_0004DCB4
extern "C" s32 f_DllField_0004DCB4(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    if (f_DllField_00000B38(item, 2)) {
        return 0;
    }
    f_DllField_000010B0(item);
    return 1;
}

//! DllField:0x0004E37C f_DllField_0004E37C
extern "C" s32 f_DllField_0004E37C(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    bool on = args[2] != 0;
    Unk_Character* character = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (character != 0) {
        if (on) {
            f_DllField_00001AA0(character, 0x400);
        } else {
            f_DllField_00001D30(character, 0x400);
        }
    }
    return 0;
}

//! DllField:0x0004EB2C f_DllField_0004EB2C
extern "C" s32 f_DllField_0004EB2C(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    u16 b = args[2];
    s32 result = f_DllField_00001690(f_DllField_00001048()->m_level->m_game, a, b);
    if (a == -1) {
        return result;
    }
    if (result == -1) {
        return 0;
    }
    return 1;
}

//! DllField:0x0004EFA4 f_DllField_0004EFA4
extern "C" s32 f_DllField_0004EFA4(Unk_Script* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    f_DllField_00002698(game->unk_190, a, b);
    return 0;
}

//! DllField:0x0004EFD8 f_DllField_0004EFD8
extern "C" s32 f_DllField_0004EFD8(Unk_Script* script, const s32* args) {
    s32 cell = args[1];
    s32 value = args[2];
    u16 low = cell;
    s32 high = cell >> 16;
    void* found = f_DllField_0008723C(f_DllField_00001048()->m_level->m_field->unk_170, high, low);
    if (found != 0) {
        f_DllField_00015AA4(found, value != 0);
    }
    return 0;
}

//! DllField:0x0004F154 f_DllField_0004F154
extern "C" s32 f_DllField_0004F154(Unk_Script* script, const s32* args) {
    s16 id = args[1];
    Unk_CharacterList* list = f_DllField_0008C078(f_DllField_00001048()->m_level->m_field);
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_Character* character = id == -1 ? event->m_character : f_DllField_000022B8(list, id);
    if (character != 0) {
        f_DllField_00001F00(character, 0);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0004F1B8 f_DllField_0004F1B8
extern "C" s32 f_DllField_0004F1B8(Unk_Script* script, const s32* args) {
    Unk_Small small;
    f_DllField_000026A8(f_DllField_00001048()->m_level->m_game->m_save + 0x3418, &small);
    s32 id = args[1];
    if (id != 0) {
        return f_DllField_000026B0(&small, id);
    }
    return f_DllField_000026B8(&small);
}

//! DllField:0x0004F238 f_DllField_0004F238
extern "C" s32 f_DllField_0004F238(Unk_Script* script, const s32* args) {
    u8* part = f_DllField_00001048()->m_level->m_game->m_save + 0x16AB8;
    s32 result = 0;
    switch (args[1]) {
    case 0:
        result = f_DllField_000026C8(part, 0);
        break;
    case 1:
        result = f_DllField_000026C8(part, 1);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return result;
}

//! DllField:0x0004F2B0 f_DllField_0004F2B0
extern "C" s32 f_DllField_0004F2B0(Unk_Script* script, const s32* args) {
    Unk_Level* level = f_DllField_00001048()->m_level;
    u8* part = level->m_game->m_save + 0x16AB8;
    switch (args[1]) {
    case 0:
        f_DllField_000026D0(part, 0, -1);
        break;
    case 1:
        f_DllField_000026D0(part, 1, -1);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    if (args[2] != 0) {
        Unk_Field* field = level->m_field;
        if (field != 0 && field->unk_174 != 0) {
            f_DllField_0007ED84(field->unk_174);
            f_DllField_0007EC60(field->unk_174);
        }
    }
    return 0;
}

//! DllField:0x0004F3E8 f_DllField_0004F3E8
extern "C" s32 f_DllField_0004F3E8(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    if (a >= 0xAE) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000026E8(f_DllField_00001048()->m_level->m_game->m_save + 0x20400, a, b);
}

//! DllField:0x0004F4FC f_DllField_0004F4FC
extern "C" s32 f_DllField_0004F4FC(Unk_Script* script, const s32* args) {
    return f_DllField_00001098(f_DllField_00001048()->m_level->m_game->m_save + 0x197D8, args[1]);
}

//! DllField:0x0004F844 f_DllField_0004F844
extern "C" s32 f_DllField_0004F844(Unk_Script* script, const s32* args) {
    bool on = args[1] != 0;
    f_DllField_00002728(f_DllField_00001048()->m_level->m_game->m_save + 0x129A0, on);
    return 0;
}

//! DllField:0x0004FA28 f_DllField_0004FA28
extern "C" s32 f_DllField_0004FA28(Unk_Script* script, const s32* args) {
    u8 id = args[1];
    u16 value;
    f_DllField_00002760(f_DllField_00001048()->m_level->m_game->m_save + 0x1FFF8, id, &value);
    return value;
}

//! DllField:0x0004FD2C f_DllField_0004FD2C
extern "C" s32 f_DllField_0004FD2C(Unk_Script* script, const s32* args) {
    u16 index = args[1];
    u16 value = args[2];
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_SaveList* list = level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_SaveItem* item = f_DllField_000010A8(list, index);
    f_DllField_000010B8(item, value);
    f_DllField_00002398(level->m_game->m_save + 0x13648, item, 1);
    return 0;
}

//! DllField:0x0004FDAC f_DllField_0004FDAC
extern "C" s32 f_DllField_0004FDAC(Unk_Script* script, const s32* args) {
    u32 index = args[1];
    Unk_SaveList* list = f_DllField_00001048()->m_level->m_game->unk_14;
    if (index >= f_DllField_00000B28(list)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_00002500(f_DllField_000010A8(list, index));
}

//! DllField:0x0004FE04 f_DllField_0004FE04
extern "C" s32 f_DllField_0004FE04(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    if (id >= 0xAE) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_00002780(f_DllField_00001048()->m_level->m_game->m_save + 0x20400, id);
}

//! DllField:0x0004FEE8 f_DllField_0004FEE8
extern "C" s32 f_DllField_0004FEE8(Unk_Script* script, const s32* args) {
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    const u16* value = f_DllField_00000A40(game->m_save + 0x13140, 0x4045);
    f_DllField_00002788(game->m_save + 0x27ED8, *value);
    return 0;
}

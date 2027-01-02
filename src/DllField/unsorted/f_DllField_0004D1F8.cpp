// file: src/DllField/unsorted/f_DllField_0004D1F8.cpp
#include "types.h"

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

Unk_Context* f_DllField_00001048();
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Character* f_DllField_000022B8(Unk_CharacterList* list, u32 id);
Unk_CharacterList* f_DllField_0008C078(Unk_Field* field);
struct Unk_Text {
    u32 unk_0[2];
};
void f_DllField_000022E8(Unk_Script* script, s32 a1, const char** out);
void f_DllField_000022F0(Unk_Text* text, const char* a1, u32 a2, u32 a3);
bool f_DllField_00002308(Unk_Text* text, const char* a1);
Unk_Heap* f_DllField_00000278(u32 a0);
struct Unk_Menu {
    u8 unk_0[0x120];
};
s32 f_DllField_00002440(Unk_Menu* a0, u32 a1);
s32 f_DllField_00002448(Unk_Menu* a0, u32 a1);
void f_DllField_000022F8(Unk_Menu* a0, Unk_Heap* heap, Unk_Level* level, u32 a3);
void f_DllField_00002318(Unk_Menu* a0);

//! DllField:0x0004D1F8 f_DllField_0004D1F8
extern "C" s32 f_DllField_0004D1F8(Unk_Script* script, const s32* args) {
    Unk_Text text;
    const char* name = 0;
    f_DllField_000022E8(script, args[1], &name);
    f_DllField_000022F0(&text, name, 0, 8);
    Unk_Context* context = f_DllField_00001048();
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Menu menu;
    f_DllField_000022F8(&menu, heap, context->m_level, 0);
    const char* first = "zen";
    s32 mode = 1;
    if (f_DllField_00002308(&text, first)) {
        if (!f_DllField_00002308(&text, "chi")) {
            mode = 0;
        }
    }
    if (args[2] != 1) {
        s32 result = f_DllField_00002440(&menu, mode);
        f_DllField_00002318(&menu);
        return result;
    }
    s32 result = f_DllField_00002448(&menu, mode);
    f_DllField_00002318(&menu);
    return result;
}

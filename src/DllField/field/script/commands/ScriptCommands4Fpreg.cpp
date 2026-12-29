#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.
// fpreg (docs/decisions/0010): the default set was tried with the same sources and differs; every function here
// matches as a whole with this one.

struct Unk_Pages {
    u8 unk_0;
    u8 unk_1;
};

typedef Unk_Vector3 Unk_Vec3;

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_Item {
public:
    virtual void vf0();
    virtual ~Unk_Item();

    u8 unk_4[0xC];
};

struct Unk_CardText {
    u32 unk_0[4];
};

struct Unk_EventState {
    u16 unk_0;
};

struct Unk_WindowPage {
    class Unk_Text* unk_0;
    void* unk_4;
    class Unk_Text* unk_8;
    u32 unk_C;
    void* unk_10;
};

struct Unk_ItemPage {
    u8* unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_SaveItem* unk_C;
    u32 unk_10;
    Unk_CardText* unk_14;
};

struct Unk_WindowData {
    u32 unk_0;
    void* unk_4;
    class Unk_Text* unk_8;
};

class Unk_Text {
public:
    virtual ~Unk_Text();
    u8 unk_4[0x24];
};

class Unk_TextBuffer {
public:
    virtual ~Unk_TextBuffer();
    u8 unk_4[0xC];
};

struct Unk_Pass {
    u32 unk_0[2];
    u8 unk_8[0x1B];
    u8 unk_23;
    u8 unk_24;
};

extern const u32 data_DllField_000F81B0[];

void f_DllField_000028A0(Unk_ScriptEvent* event, u16 a1, u16 a2);
void f_DllField_00000240(void* a0);
Unk_Processes* f_DllField_0007E840(Unk_Processes* a0);
void f_DllField_00002AC0(Unk_Processes* a0, u32 a1);
Unk_Pages* f_DllField_00002BF0(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);
bool f_DllField_00000B38(Unk_SaveItem* item, u32 a1);
void f_DllField_00002808(Unk_SaveItem* item);
void f_DllField_000002D8(void* a0);
void f_DllField_00002A58(Unk_Context* context, void* a1);
void f_DllField_00002A60(Unk_Context* context);
u32 f_DllField_00000B40(const Unk_SaveItem* item);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_Item* f_DllField_00002278(void* a0, Unk_Heap* heap);
void f_DllField_00002C68(Unk_WordSet* words, s32 a1, Unk_Interview* a2, u32 a3, u32 a4);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_000030E0(void* a0, u8 a1, Unk_Pass* a2);
void f_DllField_000030E8(void* a0, u8 a1, Unk_Pass* a2);
Unk_Text* f_DllField_00000208(void* a0, void* a1, u32 a2, Unk_Heap* heap, u32 a4, u32 a5);
void* f_DllField_000029D8(u32 a0);
Unk_CardText* f_DllField_00000290(Unk_CardText* a0, u32 a1, Unk_Heap* heap);
void f_DllField_000002B8(Unk_Text* a0, u32 a1, Unk_CardText* a2);
bool f_DllField_000029E0(Unk_Interview* a0, Unk_CardText* a1);
void f_DllField_00002D70(const Unk_SaveItem* a0, Unk_TextBuffer* a1);
void* f_DllField_00002B80(Unk_Level* a0, u16 a1, const Vec3* a2, u8 a3, u32 a4, bool a5, bool a6, bool a7, u32 a8, bool a9);
bool f_DllField_00002460(void* a0, u32 a1, u32 a2, Unk_Item* a3, u32 a4);
void f_DllField_00002468(void* a0, Unk_Item* a1, u32 a2, u32 a3);
s32 f_DllField_00002A08(void* a0);
void f_DllField_00002A10(void* a0, u32 a1);
void* f_DllField_00002A18(void* a0);
void f_DllField_0009732C(Unk_ItemPage* a0);
void f_DllField_00002AB8(Unk_Processes* a0, u32 a1, u32 a2, u32 a3, u32 a4);
Unk_Text* f_DllField_00001220(void* a0, void* a1, Unk_Heap* heap);
void f_DllField_00001238(Unk_WordSet* a0, Unk_CardText* a1, const Unk_CardText* a2);
void f_DllField_00002970(void* a0, s32 a1, Unk_CardText* a2);

// Script command: BoxMonsNoExists
//! DllField:0x0004D384 ScrCmd_BoxMonsNoExists set=fpreg
extern "C" s32 ScrCmd_BoxMonsNoExists(Unk_Script* script, const s32* args) {
    u16 number = args[1];
    bool eggs = args[2] != 0;
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_Heap* heap = f_DllField_00000278(8);
    void* memory = f_DllField_000001F8(sizeof(Unk_Item), heap);
    Unk_Item* item = memory != 0 ? f_DllField_00002278(memory, heap) : 0;
    u8* box = game->m_save + 0x2F798;
    s32 found = 0;
    for (u32 i = 0; i < 31; i++) {
        for (u32 j = 0; j < 30; j++) {
            if (f_DllField_00002460(box, i, j, item, 1)) {
                f_DllField_00002468(box, item, i, j);
                if (eggs || !f_DllField_00000B38(reinterpret_cast<Unk_SaveItem*>(item), 2)) {
                    if (f_DllField_00000B40(reinterpret_cast<Unk_SaveItem*>(item)) == number) {
                        found = 1;
                        break;
                    }
                }
            }
        }
    }
    delete item;
    return found;
}

// Script command: ListMenuAdd
//! DllField:0x00051F34 ScrCmd_ListMenuAdd set=fpreg
extern "C" s32 ScrCmd_ListMenuAdd(Unk_Script* script, const s32* args) {
    s32 name = args[1];
    s32 place = args[2];
    void* source = 0;
    bool on = args[3] != 0;
    Unk_Context* context = f_DllField_00001048();
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_ScriptWork* work = context->m_work;
    Unk_ScriptWindow* window = &work->unk_88;
    Unk_WindowData* data = reinterpret_cast<Unk_WindowData**>(window)[3];
    Unk_WordSet* words = work->m_words;
    if (on) {
        if (window->m_message == 0) {
            f_DllField_00000330(0, 0, 0);
        } else {
            source = window->m_message->unk_4;
        }
    }
    Unk_Text* text = data->unk_8;
    if (source != 0) {
        void* memory = f_DllField_000001F8(sizeof(Unk_Text), heap);
        text = memory != 0 ? f_DllField_00001220(memory, source, heap) : 0;
    }
    Unk_CardText a;
    f_DllField_00000290(&a, 0x80, heap);
    Unk_CardText b;
    f_DllField_00000290(&b, 0x80, heap);
    f_DllField_000002B8(text, name, &a);
    f_DllField_00001238(words, &b, &a);
    f_DllField_00002970(data->unk_4, place, &b);
    if (source != 0) {
        delete text;
    }
    f_DllField_000006B8(&b);
    f_DllField_000006B8(&a);
    return 0;
}

// Script command: NiceWordComp
//! DllField:0x0005251C ScrCmd_NiceWordComp set=fpreg
extern "C" s32 ScrCmd_NiceWordComp(Unk_Script* script, const s32* args) {
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Interview* interview = script->m_owner->m_event->unk_134;
    void* memory = f_DllField_000001F8(sizeof(Unk_Text), heap);
    Unk_Text* text = memory != 0 ? f_DllField_00000208(memory, f_DllField_000029D8(8), 0x9F, heap, 0, 5) : 0;
    Unk_CardText buffer;
    f_DllField_00000290(&buffer, 0x11, heap);
    u16 result = 0;
    for (u32 i = 0; i < 5; i++) {
        f_DllField_000002B8(text, data_DllField_000F81B0[i], &buffer);
        if (f_DllField_000029E0(interview, &buffer)) {
            result = i + 1;
            break;
        }
    }
    delete text;
    f_DllField_000006B8(&buffer);
    return result;
}

// Script command: MapChangeCore
//! DllField:0x00054B4C ScrCmd_MapChangeCore set=fpreg
extern "C" s32 ScrCmd_MapChangeCore(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Vec3 position(args[2] * 18, args[3], args[4] * 18);
    u8 direction = args[5];
    bool a = args[6] != 0;
    bool b = args[7] != 0;
    bool c = args[8] != 0;
    bool d = args[9] != 0;
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    void* event = f_DllField_00002B80(level, id, &position, direction, 0, a, b, !c, 0, d);
    if (c) {
        f_DllField_00002A58(context, event);
        f_DllField_00002A60(context);
        f_DllField_00002940(context);
    } else {
        f_DllField_00002940(context);
    }
    return 0;
}

// Script command: ListMenuStart_Seq
//! DllField:0x00057388 ScrCmd_ListMenuStart_Seq set=fpreg
extern "C" s32 ScrCmd_ListMenuStart_Seq(Unk_Script* script, const s32* args) {
    Unk_ScriptEvent* event = script->m_owner->m_event;
    Unk_EventState* state = reinterpret_cast<Unk_EventState*>(&event->unk_4);
    Unk_ScriptWork* work = f_DllField_00001048()->m_work;
    Unk_ScriptWindow* window = &work->unk_88;
    Unk_WindowPage* page = window->unk_C;
    switch (state->unk_0) {
    case 0: {
        s32 result = f_DllField_00002A08(page->unk_4);
        if (result == -2) {
            result = 0xFFFF;
        } else {
            if (result == -3 || result == -1) {
                return 0;
            }
            if (static_cast<u32>(result) >= 0x10000) {
                f_DllField_00000330(0, 0, 0);
            }
        }
        f_DllField_000028A0(event, 0x8010, static_cast<u16>(result));
        f_DllField_00002A10(page->unk_4, 0);
        state->unk_0 = 1;
        break;
    }
    case 1:
        if (page->unk_4 != 0) {
            f_DllField_00000240(f_DllField_00002A18(page->unk_4));
            page->unk_4 = 0;
        }
        if (page->unk_8 != 0) {
            delete page->unk_8;
            page->unk_8 = 0;
        }
        if (page->unk_10 != 0) {
            f_DllField_000002D8(page->unk_10);
            page->unk_10 = 0;
        }
        if (page->unk_0 != 0) {
            delete page->unk_0;
            page->unk_0 = 0;
        }
        if (window->unk_C != 0) {
            f_DllField_00000240(window->unk_C);
            window->unk_C = 0;
        }
        state->unk_0 = 0;
        return 1;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

// Script command: CallPokePartyNameInput
//! DllField:0x0005ADAC ScrCmd_CallPokePartyNameInput set=fpreg
extern "C" s32 ScrCmd_CallPokePartyNameInput(Unk_Script* script, const s32* args) {
    u16 a = args[1];
    u16 b = args[2];
    u16 index = args[3];
    bool on = args[4] != 0;
    bool heal = args[5] != 0;
    Unk_Level* level = f_DllField_00001048()->m_level;
    Unk_Processes* owner = level->unk_18;
    Unk_SaveItem* item = f_DllField_000010A8(level->m_game->unk_14, index);
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Processes* processes = f_DllField_0007E840(owner);
    Unk_ItemPage* page = reinterpret_cast<Unk_ItemPage*>(f_DllField_00002BF0(processes, 2, 0x20, reinterpret_cast<u32>(f_DllField_0009732C), 0));
    u8* part = level->m_game->m_save + 0x3418;
    page->unk_0 = part;
    Unk_CardText* text = static_cast<Unk_CardText*>(f_DllField_000001F8(sizeof(Unk_CardText), heap));
    if (text != 0) {
        text = f_DllField_00000290(text, 13, heap);
    }
    page->unk_14 = text;
    page->unk_C = item;
    page->unk_4 = 1;
    page->unk_8 = f_DllField_00000B40(item);
    if (heal) {
        f_DllField_00002808(item);
    }
    f_DllField_00002D70(item, reinterpret_cast<Unk_TextBuffer*>(page->unk_14));
    f_DllField_00002AC0(processes, on ? 0 : 4);
    f_DllField_00002AB8(processes, a, b, 0, 0);
    return 0;
}

// Script command: WordSetContestPortraitNickname
//! DllField:0x0005CB88 ScrCmd_WordSetContestPortraitNickname set=fpreg
extern "C" s32 ScrCmd_WordSetContestPortraitNickname(Unk_Script* script, const s32* args) {
    s32 word = args[1];
    u32 kind = args[2];
    u32 index = args[3];
    Unk_Context* context = f_DllField_00001048();
    Unk_Level* level = context->m_level;
    Unk_ScriptWork* work = context->m_work;
    Unk_Game* game = level->m_game;
    Unk_WordSet* words = work->m_words;
    u8* part = game->m_save + 0x1FFF8;
    Unk_Pass pass;
    if (kind >= 2) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (kind == 0) {
        if (index >= 5) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E0(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0;
        }
    } else if (kind == 1) {
        if (index >= 15) {
            f_DllField_00000330(0, 0, 0);
            return 0;
        }
        f_DllField_000030E8(part, index, &pass);
        if (pass.unk_23 == 0) {
            return 0;
        }
    }
    Unk_CardText text;
    f_DllField_000006B0(&text, pass.unk_8, f_DllField_00000278(8));
    f_DllField_00002C68(words, word, reinterpret_cast<Unk_Interview*>(&text), 0, 0);
    f_DllField_000006B8(&text);
    return 1;
}

// file: src/main/unsorted/_ZN5field15GameOverMessage3vf2Ev__0x003DCC34.cpp
#include "types.h"
// Steps of game, field and other screens. All names are guesses.

//! 0x003DCC34 _ZN5field15GameOverMessage3vf2Ev set=fpreg
struct Unk_Pair { u32 first; u32 second; };
struct Unk_LayoutSetup { const void* data; u32 count; };
struct Unk_Size { u16 width; u16 height; };
class t_00112090 {
public:
    void* m_vtable;
    void* m_heap;
    u32 unk_8;
};
struct Unk_Player { u8 pad_0[4]; u8 female; u8 pad_5[3]; void* name; };
struct Unk_MessageGame {
    u8 pad_0[0x14];
    void* m_graphics;
};
extern "C" {
extern const u32 data_00587250[];
extern const u8 data_0066EC78[];
void* sub_0012BCA4(u32 id);
void* sub_001120AC(void* parent, u32 id, u32 size, u32 a, u32 b);
void* sub_001235A8(u32 size, void* heap);
void* sub_00117514(void* graphics);
void sub_0037189C(void* screens, t_00112090* item);
void* sub_00372020(void* system, t_00112090* item, void* file, u32 a, u32 b, u32 c, u32 d);
void* sub_0011DB6C(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const void* setup, u32 count, u32 e, u32 f);
void sub_0011DA70(void* window, u32 id, u32 value);
const void* sub_0011FCC4(u32 kind);
void sub_00450C10(void* words, u32 at, void* name);
void sub_00139A34(void* messages, u32 index, void* out);
void sub_0013D2D8(void* words, void* out, void* from);
void* sub_004C8CE0(void* layout, u32 id);
void sub_004195F4(void* pane, void* text, s32 a);
void* sub_00112090(void* memory, void* heap);
void* sub_00111B94(void* memory, const u32* size, t_00112090* first, t_00112090* second);
void* sub_0011CA2C(void* memory, void* heap, u32 file, u32 mode);
void* sub_0012B740(void* memory, u32 length, void* heap);
void* sub_00120D18(void* memory, void* heap);
}
class t_0011EAF4 {
public:
    t_0011EAF4(const void* archive, u32 file, void* heap, u8 a, u32 b);
    u8 unk_0[0x28];
};
inline void* operator new(u32 size, void* heap) throw() {
    return sub_001235A8(size, heap);
}
static t_0011EAF4* MakeMessages(void* const& heap, u32 file) {
    return new (heap) t_0011EAF4(sub_0011FCC4(8), file, heap, 0, 5);
}
namespace field {
class GameOverMessage {
public:
    u32 vf2();
    u8 pad_0[0x1C];
    Unk_MessageGame* m_game;
    u32 m_step;
    void* m_heap;
    void* m_deviceHeap;
    void* m_screens;
    t_00112090* m_item;
    void* m_layouts;
    void* m_file;
    void* m_layout;
    void* m_resource;
    void* m_text;
    void* m_from;
    void* m_messages;
    void* m_words;
    Unk_Player* m_player;
};
static void MakeItem(GameOverMessage* me) {
    void* item = sub_001235A8(0xC, me->m_heap);
    if (item != 0) {
        item = sub_00112090(item, me->m_deviceHeap);
    }
    me->m_item = static_cast<t_00112090*>(item);
}
static void* MakeSystem(t_00112090* item) {
    void* heap = item->m_heap;
    u32 size = data_00587250[1];
    void* made = sub_001235A8(4, heap);
    if (made != 0) {
        made = sub_00111B94(made, &size, item, item);
    }
    return made;
}
static void MakeFile(GameOverMessage* me) {
    void* made = sub_001235A8(0x78, me->m_heap);
    if (made != 0) {
        made = sub_0011CA2C(made, me->m_heap, 0xE8, 5);
    }
    me->m_file = made;
}
static void* MakeText(GameOverMessage* me) {
    void* made = sub_001235A8(0x10, me->m_heap);
    if (made != 0) {
        made = sub_0012B740(made, 0x100, me->m_heap);
    }
    return made;
}
static void MakeWords(GameOverMessage* me) {
    void* made = sub_001235A8(0x28, me->m_heap);
    if (made != 0) {
        made = sub_00120D18(made, me->m_heap);
    }
    me->m_words = made;
}
u32 GameOverMessage::vf2() {
    void* graphics = m_game->m_graphics;
    m_heap = sub_001120AC(sub_0012BCA4(0x16), 0x110, 0x200000, 0, 0);
    m_deviceHeap = sub_001120AC(sub_0012BCA4(0x17), 0x111, 0x800000, 0, 0);
    MakeItem(this);
    m_screens = sub_00117514(graphics);
    sub_0037189C(m_screens, m_item);
    m_layouts = MakeSystem(m_item);
    MakeFile(this);
    m_resource = sub_00372020(m_layouts, m_item, m_file, 0, 1, 1, 0);
    m_layout = sub_0011DB6C(m_layouts, m_resource, 1, data_00587250, 1, 1, data_0066EC78, 1, 1, 0);
    sub_0011DA70(m_layout, 0, 0);
    m_step = 0;
    m_text = MakeText(this);
    m_from = MakeText(this);
    m_messages = MakeMessages(m_heap, 0x7E);
    MakeWords(this);
    u32 id = m_player->female == 0 ? 3 : 2;
    sub_00450C10(m_words, 1, m_player->name);
    sub_00139A34(m_messages, id, m_from);
    sub_0013D2D8(m_words, m_text, m_from);
    sub_004195F4(sub_004C8CE0(m_layout, 0), m_text, -1);
    return 1;
}
}

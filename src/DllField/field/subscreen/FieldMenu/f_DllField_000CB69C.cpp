// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CB69C.cpp
#include "types.h"
// Writes the captions of a page of the field: the words of one text and the name put into another. All names are guesses.
struct Unk_Heap;
struct Unk_CardText {
    u8 pad_0[0x10];
};
struct Unk_SaveHolder {
    u8* m_save;
};
struct Unk_Files {
    u8 pad_0[0x94];
    void* m_messages;
};
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_SaveHolder* m_holder;
    u8 pad_20[0x2C];
    Unk_Files* m_files;
};
struct Unk_Scene {
    u8 pad_0[0x60];
    Unk_Game* m_game;
};
struct Unk_Page {
    u8 pad_0[0x1C];
    Unk_Scene* m_scene;
    u8 pad_20[0x18];
    Unk_Heap* m_heap;
    u8 pad_3C[0x34];
    void* m_view;
};
extern "C" {
void f_DllField_00000240(void* a0);
void* f_DllField_00001A28(u32 size, void* heap, u32 kind);
Unk_CardText* f_DllField_00000290(Unk_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000006B8(Unk_CardText* a0);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_CardText* a1, s32 a2);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap, u32 kind) throw() {
    return f_DllField_00001A28(size, heap, kind);
}
class t_DllField_00001220 {
public:
    t_DllField_00001220(void* messages, Unk_Heap* heap);
    virtual ~t_DllField_00001220();
    u8 pad_4[0x24];
};
extern "C" void* f_DllField_00000238(void* a0);
class t_DllField_00003E10 {
public:
    t_DllField_00003E10(Unk_Heap* heap);
    u8 pad_0[0x28];
};
extern "C" {
void f_DllField_000002B8(t_DllField_00001220* a0, u32 a1, Unk_CardText* a2);
void f_DllField_00002C80(t_DllField_00003E10* words, u32 a1, const void* a2);
void f_DllField_00001238(t_DllField_00003E10* words, Unk_CardText* to, const Unk_CardText* from);
}
//! DllField:0x000CB69C f_DllField_000CB69C set=fpreg
static void Write(Unk_Page* me, u32 pane, const Unk_CardText* text) {
    f_DllField_000012B0(f_DllField_000012A8(me->m_view, pane), text, -1);
}
extern "C" void f_DllField_000CB69C(Unk_Page* me) {
    Unk_Files* files = me->m_scene->m_game->m_files;
    t_DllField_00001220* messages = new (me->m_heap, 1) t_DllField_00001220(files->m_messages, me->m_heap);
    t_DllField_00003E10* words = new (me->m_heap, 1) t_DllField_00003E10(me->m_heap);
    Unk_CardText shown;
    f_DllField_00000290(&shown, 0x80, me->m_heap);
    Unk_CardText text;
    f_DllField_00000290(&text, 0x80, me->m_heap);
    f_DllField_000002B8(messages, 0, &text);
    Write(me, 0xC, &text);
    Write(me, 0xB1, &text);
    f_DllField_000002B8(messages, 1, &text);
    Write(me, 0xE, &text);
    Write(me, 0xBF, &text);
    f_DllField_000002B8(messages, 2, &text);
    Write(me, 0x10, &text);
    Write(me, 0xBB, &text);
    f_DllField_000002B8(messages, 3, &text);
    f_DllField_00002C80(words, 0, me->m_scene->m_game->m_holder->m_save + 0x129A0);
    f_DllField_00001238(words, &shown, &text);
    Write(me, 0x12, &shown);
    Write(me, 0xC1, &shown);
    f_DllField_000002B8(messages, 4, &text);
    Write(me, 0x14, &text);
    Write(me, 0xBD, &text);
    f_DllField_000002B8(messages, 5, &text);
    Write(me, 0x16, &text);
    Write(me, 0xC3, &text);
    if (words != 0) {
        f_DllField_00000240(f_DllField_00000238(words));
    }
    delete messages;
    f_DllField_000006B8(&text);
    f_DllField_000006B8(&shown);
}

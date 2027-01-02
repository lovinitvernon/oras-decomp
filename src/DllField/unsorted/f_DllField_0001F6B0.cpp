// file: src/main/unsorted/f_DllField_0001F6B0__DllField_0x0001F6B0.cpp
#include "types.h"
// Shows the name and the line of a field object in the field's message window. All names are guesses; only the offsets come from the game.
//! DllField:0x0001F6B0 f_DllField_0001F6B0 set=fpreg
struct Unk_Heap;
struct Unk_Save {
    u8 unk_0[0x20400];
};
struct Unk_World {
    Unk_Save* save;
    u8 unk_4[0x24];
    void* now;
};
struct Unk_Panel {
    u8 unk_0[0x18];
    void* arrow;
    void* label;
    u8 isOn;
    u8 isNew;
};
struct Unk_View {
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[0x160];
    Unk_Panel* panel;
    u8 unk_16C[0x5c];
    void* texts;
};
struct Unk_Files {
    u8 unk_0[0x9c];
    void* lines;
};
struct Unk_Scene {
    u8 unk_0[0x1c];
    Unk_World* world;
    u8 unk_20[0x28];
    Unk_View* view;
    Unk_Files* files;
};
class t_DllField_00000290 {
public:
    t_DllField_00000290(u32 size, Unk_Heap* heap);
    virtual ~t_DllField_00000290();
    u32 unk_4[3];
};
typedef t_DllField_00000290 Unk_Text;
class t_DllField_00001220 {
public:
    t_DllField_00001220(void* file, Unk_Heap* heap);
    virtual ~t_DllField_00001220();
    u32 unk_4[9];
};
class t_DllField_00000210 {
public:
    t_DllField_00000210(u32 count, u32 size, Unk_Heap* heap);
    u32 unk_0[10];
};
struct Unk_Loaded {
    u8 unk_0[0xdff8];
};
extern "C" {
u32 f_DllField_000011C8(void*);
void f_DllField_000011D0(Unk_Loaded*, u32, u32);
void f_DllField_000011D8(Unk_Loaded*, u32);
u32 f_DllField_000011E0(void*);
void f_DllField_000011E8(Unk_Loaded*);
u32 f_DllField_000011F0(void*);
void* f_DllField_000001F8(u32, Unk_Heap*);
u32 f_DllField_000011F8(void*);
void f_DllField_000002B8(void*, u32, Unk_Text*);
void f_DllField_00001200(void*, Unk_Text*);
u32 f_DllField_00001208(void*);
void f_DllField_00001210(void**, void*, u32, u32*);
bool f_DllField_00001218(void**);
bool f_DllField_00001228(void**);
void f_DllField_00001230(Unk_Scene*, t_DllField_00000210*, Unk_Heap*, u32, u32);
void f_DllField_00001238(t_DllField_00000210*, Unk_Text*, Unk_Text*);
u32 f_DllField_00001240(const Unk_Text*);
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00001248(void*, const Unk_Text*);
bool f_DllField_000011B0(void*);
void f_DllField_000011B8(void*, u32, u32);
void f_DllField_000011C0(void*, u32, u32);
void* f_DllField_00000238(t_DllField_00000210*);
void f_DllField_00000240(void*);
void f_DllField_00001250(void**);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
static void SetLabel(Unk_Panel* panel, const Unk_Text* text) {
    if (f_DllField_00001240(text) > 0x3c) {
        f_DllField_00000330(0, 0, 0);
    }
    f_DllField_00001248(panel->label, text);
    panel->isNew = 1;
    panel->isOn = 0;
    if (f_DllField_000011B0(panel->arrow)) {
        f_DllField_000011B8(panel->arrow, 1, 1);
        f_DllField_000011C0(panel->arrow, 1, 1);
    }
}
static void ShowLabel(Unk_Panel* panel, const Unk_Text* text) {
    if (f_DllField_00001240(text) > 0x3c) {
        f_DllField_00000330(0, 0, 0);
    }
    SetLabel(panel, text);
    panel->isOn = 1;
}
extern "C" void f_DllField_0001F6B0(Unk_Scene* me) {
    Unk_World* world = me->world;
    Unk_Save* save = world->save;
    void* now = world->now;
    u32 last = 0xffffffff;
    u32 number = f_DllField_000011C8(reinterpret_cast<u8*>(save) + 0xef0);
    if (number != 0xffff) {
        Unk_Loaded loaded;
        f_DllField_000011D0(&loaded, 0, 1);
        f_DllField_000011D8(&loaded, number);
        last = f_DllField_000011E0(&loaded);
        f_DllField_000011E8(&loaded);
    }
    u32 id = f_DllField_000011E0(now);
    u8 kind = f_DllField_000011F0(now);
    if (last != id && kind != 0) {
        Unk_View* view = me->view;
        Unk_Heap* heap = view->heap;
        void* texts = view->texts;
        Unk_Text* name = new (heap) Unk_Text(0x80, heap);
        Unk_Text* second = new (heap) Unk_Text(0x80, heap);
        u32 first = f_DllField_000011E0(now);
        u32 other = f_DllField_000011F8(now);
        f_DllField_000002B8(texts, first, name);
        f_DllField_000002B8(texts, other, second);
        f_DllField_00001200(now, name);
        if (kind == 2) {
            void* nest;
    u32 place;
            void* part = reinterpret_cast<u8*>(me->world->save) + 0x20400;
            u32 count = f_DllField_00001208(part);
            f_DllField_00001210(&nest, part, count, &place);
            if (!f_DllField_00001218(&nest)) {
                Unk_Text* line = new (heap) Unk_Text(0x80, heap);
                Unk_Text* form = new (heap) Unk_Text(0x80, heap);
                void* lines = me->files->lines;
                t_DllField_00001220* file = new (heap) t_DllField_00001220(lines, heap);
                t_DllField_00000210* words = new (heap) t_DllField_00000210(1, 0x40, heap);
                if (f_DllField_00001228(&nest)) {
                    f_DllField_000002B8(file, 1, form);
                } else {
                    f_DllField_000002B8(file, 0, form);
                }
                f_DllField_00001230(me, words, heap, 0, 7);
                f_DllField_00001238(words, line, form);
                ShowLabel(view->panel, line);
                if (words != 0) {
                    f_DllField_00000240(f_DllField_00000238(words));
                }
                delete file;
                delete line;
                delete form;
            }
            f_DllField_00001250(&nest);
        } else if (kind == 1) {
            SetLabel(view->panel, name);
        }
        delete name;
        delete second;
    }
}

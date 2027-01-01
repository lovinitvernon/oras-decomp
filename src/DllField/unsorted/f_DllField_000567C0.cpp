// file: src/main/unsorted/f_DllField_000567C0__DllField_0x000567C0.cpp
#include "types.h"
// Opens the page for what the player got and writes its text. All names are guesses.
//! DllField:0x000567C0 f_DllField_000567C0 set=fpreg
struct Unk_Heap;
class t_DllField_00000290 {
public:
    t_DllField_00000290(u32 size, Unk_Heap* heap);
    virtual ~t_DllField_00000290();
    u32 unk_4[3];
};
class t_DllField_00000208 {
public:
    t_DllField_00000208(void* arc, u32 file, Unk_Heap* heap, u32 a, u32 b);
    virtual ~t_DllField_00000208();
    u32 unk_4[9];
};
struct Unk_MapSave { u8 pad_0[0x3418]; u8 unk_3418[0x1CFE8]; u8 unk_20400; };
struct Unk_MapScene { u8 pad_0[0x18]; void* unk_18; Unk_MapSave** unk_1C; };
struct Unk_Ctx { u8 pad_0[0xC]; Unk_MapScene* scene; };
struct Unk_MapRecord { void* unk_0; u32 icon; u32 kind; u8 pad_C[8]; t_DllField_00000290* text; };
struct Unk_Args { u32 unk_0; u32 page; u32 kind; u32 isOpen; u32 isTold; };
struct Unk_MapWriter { u32 unk_0; };
extern "C" {
void f_DllField_00000330(u32, u32, u32);
Unk_Ctx* f_DllField_00001048();
Unk_Heap* f_DllField_00000278(u32);
void* f_DllField_0007E840(void*);
void f_DllField_00096F7C();
Unk_MapRecord* f_DllField_00002BF0(void*, u32, u32, void (*)(), u32);
void* f_DllField_000001F8(u32, Unk_Heap*);
void f_DllField_00002AC0(void*, u32);
void f_DllField_00002AB8(void*, u16, u16, u16, u16);
void f_DllField_00002CA8(Unk_MapWriter*, void*);
void* f_DllField_000029D8(u32);
void f_DllField_00002CB0(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CC0(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CD0(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CE0(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CF0(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002D00(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CB8(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CC8(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CD8(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CE8(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002CF8(Unk_MapWriter*, t_DllField_00000290*);
void f_DllField_00002D08(Unk_MapWriter*, t_DllField_00000290*);
u32 f_DllField_00001240(t_DllField_00000290*);
void f_DllField_000002B8(t_DllField_00000208*, u32, t_DllField_00000290*);
void f_DllField_00002D10(Unk_MapWriter*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
static void SetBag(Unk_MapRecord* record, void* bag) { record->unk_0 = bag; }
static bool IsEmpty(t_DllField_00000290* text) {
    if (f_DllField_00001240(text) != 0) {
        return false;
    }
    f_DllField_00000330(0, 0, 0);
    return true;
}
extern "C" u32 f_DllField_000567C0(void*, const Unk_Args* args) {
    u16 page = args->page;
    u32 kind = args->kind;
    bool isOpen = args->isOpen != 0;
    bool isTold = args->isTold != 0;
    const char icons[] = "\x0C\x0C\x0D\x0E\x10\x10";
    if (kind >= 6) {
        f_DllField_00000330(0, 0, 0);
        kind = 2;
    }
    Unk_MapScene* scene = f_DllField_00001048()->scene;
    void* processes = scene->unk_18;
    Unk_Heap* heap = f_DllField_00000278(8);
    void* process = f_DllField_0007E840(processes);
    Unk_MapRecord* record = f_DllField_00002BF0(process, 2, 0x20, f_DllField_00096F7C, 0);
    Unk_MapSave** holder = scene->unk_1C;
    Unk_MapSave* save = *holder;
    SetBag(record, save->unk_3418);
    record->text = new (heap) t_DllField_00000290(0x31, heap);
    record->icon = static_cast<u8>(icons[kind]);
    record->kind = kind;
    f_DllField_00002AC0(process, isOpen ? 0 : 4);
    f_DllField_00002AB8(process, page, 0, 0, 0);
    if (isTold && kind <= 5) {
        Unk_MapWriter writer;
        f_DllField_00002CA8(&writer, &(*scene->unk_1C)->unk_20400);
        t_DllField_00000208* lines = new (heap) t_DllField_00000208(f_DllField_000029D8(8), 0x85, heap, 0, 5);
        switch (kind) {
        case 0:
            f_DllField_00002CB0(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x35, record->text);
                f_DllField_00002CB8(&writer, record->text);
            }
            break;
        case 1:
            f_DllField_00002CC0(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x36, record->text);
                f_DllField_00002CC8(&writer, record->text);
            }
            break;
        case 2:
            f_DllField_00002CD0(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x37, record->text);
                f_DllField_00002CD8(&writer, record->text);
            }
            break;
        case 3:
            f_DllField_00002CE0(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x38, record->text);
                f_DllField_00002CE8(&writer, record->text);
            }
            break;
        case 4:
            f_DllField_00002CF0(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x39, record->text);
                f_DllField_00002CF8(&writer, record->text);
            }
            break;
        case 5:
            f_DllField_00002D00(&writer, record->text);
            if (IsEmpty(record->text)) {
                f_DllField_000002B8(lines, 0x3A, record->text);
                f_DllField_00002D08(&writer, record->text);
            }
            break;
        }
        delete lines;
        f_DllField_00002D10(&writer);
        return 0;
    }
    return 0;
}

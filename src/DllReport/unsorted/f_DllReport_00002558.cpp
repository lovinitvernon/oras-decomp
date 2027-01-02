// file: src/main/unsorted/f_DllReport_00002558__DllReport_0x00002558.cpp
#include "types.h"
// Structure and member names are guesses.
//! DllReport:0x00002558 f_DllReport_00002558 set=fpreg
struct Unk_ReportView { u8 pad_0[0x5C]; void* layout; };
struct Unk_Heaps { void* unk_0; void* heap; };
struct Unk_Trainer { u8 pad_0[0xC]; u16 picture; };
struct Unk_Date { long long time; };
class t_DllReport_000005D0 {
public:
    t_DllReport_000005D0(void* heap, u32 a);
    u8 unk_0[0xDFA4];
};
class t_DllReport_00000618 {
public:
    t_DllReport_00000618(void* heap);
    virtual ~t_DllReport_00000618();
    u8 unk_4[0x24];
};
typedef t_DllReport_000005D0 Unk_File;
typedef t_DllReport_00000618 Unk_Words;
extern "C" {
extern const u8 data_DllReport_00004034[];
extern const u8 data_DllReport_00004040[];
void f_DllReport_000005B8(void*);
void f_DllReport_000005C0(void*, u32);
void* f_DllReport_000005C8(void*);
void* f_DllReport_00000270(u32, void*, u32);
void f_DllReport_000005D8(void*, u32);
void* f_DllReport_000005E0(void*);
void f_DllReport_000005E8(void*, u32, void*);
void* f_DllReport_000005F0(void*);
void f_DllReport_00000200(void*);
void f_DllReport_00000450(void*, u32, u32, u32);
void f_DllReport_000005F8(void*, u32, u32, u32, u32);
u32 f_DllReport_00000600(void*);
void f_DllReport_00000448(void*, u32, u32, u32, u32, u32);
bool f_DllReport_00000608(void*);
u32 f_DllReport_00000610(void*);
void f_DllReport_00000620(Unk_Words*, void*);
u32 f_DllReport_00000628(void*, Unk_Words*, u32);
void f_DllReport_00000268(void*, u32, u32, u32);
u32 f_DllReport_00000630(void*);
u32 f_DllReport_00000638(void*);
void f_DllReport_000004D8(void*);
void f_DllReport_000004E0(void*);
void f_DllReport_000004F0(void*);
u32 f_DllReport_00000640(void*);
u32 f_DllReport_00000648(void*);
u32 f_DllReport_00000650(void*);
u32 f_DllReport_00000658(void*);
u32 f_DllReport_00000660(void*);
void f_DllReport_00001A64(Unk_ReportView*, u32, u32, u32, u32, u32, const u8*);
u32 f_DllReport_00000668(void*);
u32 f_DllReport_00000670(void*);
u32 f_DllReport_00000678(void*);
u32 f_DllReport_00000680(void*);
u32 f_DllReport_00000688(void*);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllReport_00000270(size, heap, 1);
}
static void SetText(Unk_ReportView* me, u32 line, u32 pane) {
    f_DllReport_00000450(me->layout, 0, pane, line);
}
static void SetLabel(Unk_ReportView* me, u32 line, u32 pane) {
    f_DllReport_000005F8(me->layout, 0, pane, line, 0);
}
static void ShowDate(Unk_ReportView* view) {
    Unk_Date date;
    f_DllReport_000004D8(&date);
    f_DllReport_000004E0(&date);
    f_DllReport_00001A64(view, f_DllReport_00000660(&date), f_DllReport_00000658(&date), f_DllReport_00000650(&date),
                         f_DllReport_00000648(&date), f_DllReport_00000640(&date), data_DllReport_00004034);
    f_DllReport_000004F0(&date);
}
extern "C" void f_DllReport_00002558(Unk_ReportView* me, Unk_Heaps* heaps, const Unk_Trainer* trainer, void* money, void* dex, void* time, u32 unused, u32 hasDex) {
    f_DllReport_000005B8(me->layout);
    f_DllReport_000005C0(me->layout, 0);
    void* text = f_DllReport_000005C8(me->layout);
    Unk_File* file = new (heaps->heap) Unk_File(heaps->heap, 1);
    f_DllReport_000005D8(file, trainer->picture);
    f_DllReport_000005E8(text, 0, f_DllReport_000005E0(file));
    if (file != 0) {
        f_DllReport_00000200(f_DllReport_000005F0(file));
    }
    SetText(me, 0xE, 0x28);
    f_DllReport_000005F8(me->layout, 0, 0x14, 0, 0);
    SetLabel(me, 1, 0x18);
    SetLabel(me, 3, 0x1A);
    SetLabel(me, 4, 0x1E);
    SetLabel(me, 6, 0x20);
    SetLabel(me, 9, 0x36);
    SetLabel(me, 10, 0x10);
    SetLabel(me, 10, 0x24);
    SetLabel(me, 10, 0x32);
    f_DllReport_00000448(me->layout, 0, f_DllReport_00000600(money), 1, 0, 1);
    SetText(me, 2, 0x16);
    if (hasDex != 0) {
        u32 count;
        if (f_DllReport_00000608(dex)) {
            count = f_DllReport_00000610(dex);
        } else {
            Unk_Words* words = new (heaps->heap) Unk_Words(heaps->heap);
            f_DllReport_00000620(words, heaps->heap);
            count = f_DllReport_00000628(dex, words, 1);
            delete words;
        }
        f_DllReport_00000448(me->layout, 0, count, 3, 0, 1);
        SetText(me, 5, 0x1C);
    } else {
        f_DllReport_00000268(me->layout, 0, 0x1A, 0);
        f_DllReport_00000268(me->layout, 0, 0x1C, 0);
        f_DllReport_00000268(me->layout, 0, 0x1E, 0);
    }
    f_DllReport_00000448(me->layout, 0, f_DllReport_00000630(time), 3, 0, 1);
    SetText(me, 7, 0x22);
    f_DllReport_00000448(me->layout, 0, f_DllReport_00000638(time), 2, 2, 1);
    SetText(me, 8, 0x26);
    ShowDate(me);
    u32 year = f_DllReport_00000668(time);
    u32 month = f_DllReport_00000670(time);
    u32 day = f_DllReport_00000678(time);
    if ((year | month | day) != 0) {
        u32 hour = f_DllReport_00000680(time);
        u32 minute = f_DllReport_00000688(time);
        f_DllReport_00001A64(me, year, month, day, hour, minute, data_DllReport_00004040);
    } else {
        f_DllReport_00000268(me->layout, 0, 0x3C, 0);
    }
}

// file: src/main/unsorted/f_DllBattle_00053794__DllBattle_0x00053794.cpp
#include "DllBattle/BattleTypes.h"

// The panel with one move of a contest. All names are guesses.

struct Unk_String {
    u32 unk_0[5];
};
struct Unk_BattleStrings {
    u32 unk_0;
    void* unk_4;
    u32 unk_8[2];
    u32 unk_10;
};
struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 flags;
};
extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_000001B8(void*);
void f_DllBattle_000003A8(u32, u32, u32);
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllBattle_000001E8(size, heap); }
class t_DllBattle_00001638 {
public:
    t_DllBattle_00001638();
    u32 unk_0[5];
};
class t_DllBattle_00001698 {
public:
    ~t_DllBattle_00001698();
    void operator delete(void* p) { f_DllBattle_000001B8(p); }
    u32 unk_0[5];
};
struct Unk_MovePanel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void ShowNumber(void* layout, u32 pane, u32 value, u32 digits, u32, u32);

    u8 unk_4[8];
    void* heap;
    void* fileHeap;
    u8 unk_14[8];
    void* unk_1C;
    u8 unk_20[0x10];
    u32 unk_30;
    u8 unk_34[0xAC];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    Unk_BattlePokemon* unk_F4;
    u16 unk_F8;  // the move
    u8 unk_FA[0xE];
    t_DllBattle_00001638* unk_108;
};
extern "C" {
void f_DllBattle_00001640(t_DllBattle_00001638*, void* heap, u32);
void f_DllBattle_00001648(t_DllBattle_00001638*, void* heap);
void* f_DllBattle_00001618(void*, u32 index);
void f_DllBattle_00001650(u32 move, void* text);
void f_DllBattle_00001658(void*, void* layout, u32 pane, void* text);
u32 f_DllBattle_00056F68(Unk_BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_00056F24(Unk_BattlePokemon* pokemon, u8 slot);
u8 f_DllBattle_000009A8(u32 move, u32);
u32 f_DllBattle_00001660(t_DllBattle_00001638*, u32 move);
void* f_DllBattle_00001020(void* layout, u32 pane);
u32 f_DllBattle_00000508(void*, u32);
void f_DllBattle_00001668(Unk_String* string, u32, u32);
void f_DllBattle_00064AAC(void* pane, u32, Unk_String* string);
u8 f_DllBattle_00001670(t_DllBattle_00001638*, u32 move);
u8 f_DllBattle_00001678(t_DllBattle_00001638*, u32 move);
void* f_DllBattle_00001680(t_DllBattle_00001638*, u32 move);
void f_DllBattle_00001688(t_DllBattle_00001638*);
void f_DllBattle_00001690(t_DllBattle_00001638*);
Unk_Pane* f_DllBattle_00000540(void* layout, u32 pane);
extern Unk_BattleStrings data_DllBattle_00104BC8;
extern const u32 data_DllBattle_000DB210[8];
extern const u32 data_DllBattle_000DB230[8];
}

//! DllBattle:0x00053794 f_DllBattle_00053794 set=fpreg
static void ShowName(Unk_MovePanel* panel, u32 move) {
    void* text = f_DllBattle_00001618(&panel->unk_4, 0);
    f_DllBattle_00001650(move, text);
    f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x14, text);
}
static u32 SheetOf(Unk_MovePanel* panel, void* pictures, u32 index) {
    if (index == 0xFFFF) {
        index = panel->unk_30;
    }
    return f_DllBattle_00000508(pictures, index);
}
static void ShowKind(Unk_MovePanel* panel, const u32& move, t_DllBattle_00001638* list, void* layout, u32 id) {
    u32 kind = f_DllBattle_00001660(list, move);
    void* pane = f_DllBattle_00001020(layout, id);
    Unk_String icon;
    f_DllBattle_00001668(&icon, SheetOf(panel, panel->unk_1C, data_DllBattle_00104BC8.unk_10), kind);
    f_DllBattle_00064AAC(pane, 0, &icon);
}
static void ShowPane(void* layout, u32 id, const u32& at, const u32& count) {
    Unk_Pane* pane = f_DllBattle_00000540(layout, id);
    if (pane != 0) {
        u8 flags = pane->flags;
        flags &= 0xFE;
        pane->flags = at < count ? flags | 1 : flags;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
extern "C" void f_DllBattle_00053794(Unk_MovePanel* panel, u32 index) {
    void* heap = panel->fileHeap;
    panel->unk_108 = new (panel->heap) t_DllBattle_00001638;
    f_DllBattle_00001640(panel->unk_108, heap, 0);
    f_DllBattle_00001648(panel->unk_108, heap);
    ShowName(panel, panel->unk_F8);
    u32 now;
    u8 max;
    {
        u8 slot = index;
        if (slot != 4) {
            Unk_BattlePokemon* user = panel->unk_F4;
            user->GetSavedPokemon();
            u8 left = f_DllBattle_00056F68(user, slot);
            now = left;
            max = f_DllBattle_00056F24(user, slot) + now;
        } else {
            now = f_DllBattle_000009A8(panel->unk_F8, 0);
            max = now;
        }
    }
    panel->ShowNumber(panel->unk_E0, 0x18, now, 2, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x1C, max, 2, 1, 1);
    ShowKind(panel, panel->unk_F8, panel->unk_108, panel->unk_E0, 0x4B);
    {
        u32 count = f_DllBattle_00001670(panel->unk_108, panel->unk_F8) / 10;
        for (u32 i = 0; i < 8; i++) {
            ShowPane(panel->unk_E0, data_DllBattle_000DB210[i], i, count);
        }
    }
    {
        u32 count = f_DllBattle_00001678(panel->unk_108, panel->unk_F8) / 10;
        for (u32 i = 0; i < 8; i++) {
            ShowPane(panel->unk_E0, data_DllBattle_000DB230[i], i, count);
        }
    }
    void* text = f_DllBattle_00001680(panel->unk_108, panel->unk_F8);
    f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x1E, text);
    f_DllBattle_00001688(panel->unk_108);
    f_DllBattle_00001690(panel->unk_108);
    delete reinterpret_cast<t_DllBattle_00001698*>(panel->unk_108);
}

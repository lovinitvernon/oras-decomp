// file: src/main/unsorted/f_DllNuts_00007270__DllNuts_0x00007270.cpp
#include "types.h"

// Step change of the Pokemon-Amie berry game: shows or hides its screens. All names are guesses.

struct Unk_NutsVec {
    f32 x;
    f32 y;
};

struct Unk_NutsOwner {
    u8 pad_0[0x10];
    void* m_graphics;
};

struct Unk_NutsPaneRow {
    u32 m_pane;
    u8 m_kind;
};

extern "C" {
extern const Unk_NutsPaneRow data_DllNuts_0000E284[];
void* f_DllNuts_000002A0(void* graphics);
void* f_DllNuts_00000508(void* work, u32 index);
void f_DllNuts_00000510(void* layout, void* work, u32 screen, void* target, void* second);
void f_DllNuts_00003EA0(void* part);
void f_DllNuts_00003DF0(void* part);
void f_DllNuts_00005ADC(void* part);
void f_DllNuts_000004E8(void* view, void* layout, u32 pane, Unk_NutsVec* out);
void f_DllNuts_000004F0(void* view, void* layout, u32 pane, const Unk_NutsVec* place);
s8 f_DllNuts_000006A0(void* anime);
void f_DllNuts_000006A8(void* sound);
}

//! DllNuts:0x00007270 f_DllNuts_00007270
template <class T>
static inline void DrawLower(T* part) {
    void* work = f_DllNuts_000002A0(part->m_owner->m_graphics);
    void* target = f_DllNuts_00000508(work, 1);
    f_DllNuts_00000510(part->m_layout, work, 1, target, 0);
}

template <class T>
static inline void DrawUpper(T* part) {
    void* work = f_DllNuts_000002A0(part->m_owner->m_graphics);
    void* left = f_DllNuts_00000508(work, 0);
    void* right = f_DllNuts_00000508(work, 2);
    f_DllNuts_00000510(part->m_layout, work, 0, left, right);
}

struct Unk_NutsField {
    u8 pad_0[0xC];
    void* m_layout;
    u8 pad_10[4];
    Unk_NutsOwner* m_owner;
    void Draw() { DrawLower(this); }
};

struct Unk_NutsTitle {
    u8 pad_0[0xC];
    void* m_layout;
    u8 pad_10[8];
    Unk_NutsOwner* m_owner;
    void Draw() { DrawLower(this); }
};

struct Unk_NutsScore {
    u8 pad_0[0xC];
    void* m_layout;
    u8 pad_10[4];
    Unk_NutsOwner* m_owner;
    u8 pad_18[8];
    void* m_anime;
    void* m_sound;
    void Draw() { DrawLower(this); }
    void PlaySound() {
        if (f_DllNuts_000006A0(m_anime) != 0) {
            f_DllNuts_000006A8(m_sound);
        }
    }
};

struct Unk_NutsTop {
    u8 pad_0[0xC];
    Unk_NutsOwner* m_owner;
    void* m_layout;
    void Draw() { DrawUpper(this); }
};

struct Unk_NutsResult {
    void* unk_0;
    u8 m_view[8];
    Unk_NutsOwner* m_owner;
    void* m_layout;
    void PlacePanes() {
        for (u8 i = 0; i < 0x34; i++) {
            Unk_NutsVec place;
            f_DllNuts_000004E8(m_view, m_layout, data_DllNuts_0000E284[i].m_pane, &place);
            f_DllNuts_000004F0(m_view, m_layout, data_DllNuts_0000E284[i].m_pane, &place);
        }
    }
    void Draw() { DrawLower(this); }
};

struct Unk_NutsProcess {
    u8 pad_0[0x30];
    u8 m_step;
    u8 pad_31[0x37];
    Unk_NutsTitle* m_title;
    Unk_NutsField* m_field;
    Unk_NutsScore* m_score;
    void* unk_74;
    Unk_NutsTitle* unk_78;
    void* unk_7C;
    u8 pad_80[4];
    void* unk_84;
    Unk_NutsTop* m_top;
    Unk_NutsResult* m_result;
};

static void Redraw(Unk_NutsResult* result) {
    result->PlacePanes();
    result->Draw();
}

extern "C" void f_DllNuts_00007270(Unk_NutsProcess* me) {
    switch (me->m_step) {
    case 2:
        me->m_field->Draw();
        f_DllNuts_00003EA0(me->unk_84);
        me->m_top->Draw();
        me->m_title->Draw();
        break;
    case 3:
        me->m_field->Draw();
        f_DllNuts_00003DF0(me->unk_74);
        me->m_score->Draw();
        f_DllNuts_00003EA0(me->unk_84);
        f_DllNuts_00005ADC(me->unk_7C);
        me->m_top->Draw();
        break;
    case 5:
        me->m_field->Draw();
        me->unk_78->Draw();
        me->m_score->Draw();
        me->m_top->Draw();
        break;
    case 4:
    case 6:
    case 7:
        me->m_field->Draw();
        f_DllNuts_00003DF0(me->unk_74);
        me->m_score->Draw();
        me->m_top->Draw();
        break;
    case 8:
        me->m_field->Draw();
        f_DllNuts_00003DF0(me->unk_74);
        me->m_score->Draw();
        f_DllNuts_00003EA0(me->unk_84);
        me->m_top->Draw();
        Redraw(me->m_result);
        me->m_score->PlaySound();
        break;
    }
}

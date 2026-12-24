#ifndef DLLPOKELIST_OPERATOR_H
#define DLLPOKELIST_OPERATOR_H

#include "types.h"

// The list of the player's pokemon: an operator for each place that opens it (JoinOperator, WazaOperator,
// FieldOperator, SimpleOperator, SodateyaOperator, PromotionOperator), the list's state and what draws it. The
// operators' class names are the game's (vtables.csv); every other name is a guess: only the offsets, the types,
// the calls and the order of the virtual functions are the game's.

class Unk_ListButtons;
class Unk_ListPane;

class Unk_ListAnime {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Show(void* parent);
    virtual s32 GetStep();
};

struct Unk_ListState {
    u8 pad_0[4];
    void* unk_4[4];
    u8 pad_14[0x10];
    u8 unk_24;
    u8 pad_25[3];
    bool unk_28;
    u8 pad_29[0x17];
    u8 m_slots[3]; // the places chosen, 9 when none
    u8 m_order[8];

    void SetSlot(u32 slot, u32 place) { m_slots[slot] = place; }
    bool CanChoose(u32 number);
    bool CanChooseOrEnd(u32 number);
};

struct Unk_ListLayout {
    u8 pad_0[4];
    Unk_ListState* m_state;
    u8 pad_8[4];
    u8 unk_C[0x20];
    Unk_ListPane* m_panes[4];
    u8 pad_3C[0xA8];
    void* unk_E4;
};

struct Unk_ListParts {
    u8 pad_0[0x28];
    Unk_ListAnime* m_anime;
};

struct Unk_ListDrawer {
    u8 pad_0[0x14];
    u8 unk_14[0x28];
    Unk_ListLayout* m_layout;
    Unk_ListParts* m_parts;
    u8 pad_44[0x10];
    bool unk_54;
    u8 pad_55[3];
    void* unk_58;

    void SetFlag(bool on) { unk_54 = on; }
};

struct Unk_ListColors {
    f32 unk_0[8];
};

class Unk_ListOperator {
public:
    virtual ~Unk_ListOperator();

    u32 unk_4;
    void* m_heap;
    Unk_ListButtons* m_buttons;
    u32 unk_10;
    Unk_ListAnime* m_anime;
    u8 unk_18;
    u8 pad_19[3];
    Unk_ListState* m_state;
    u32 unk_20;
    Unk_ListDrawer* m_drawer;
    u8 pad_28[0xE];
    bool unk_36;
};

#endif

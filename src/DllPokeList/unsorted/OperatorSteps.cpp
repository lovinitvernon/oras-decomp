#include "DllPokeList/Operator.h"

// What the operators of the pokemon list share: the places chosen, the buttons, the panes and the colors.

extern const Unk_ListColors data_DllPokeList_00012150;
extern const Unk_ListColors data_DllPokeList_00012010;
extern const Unk_ListColors data_DllPokeList_00012070;
extern const Unk_ListColors data_DllPokeList_000124F0;
extern const Unk_ListColors data_DllPokeList_00012030;
extern const Unk_ListColors data_DllPokeList_000124B0;

void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void* f_DllPokeList_000003E4(void* a, u32 b);
void f_DllPokeList_00000414(Unk_ListButtons* buttons, u32 number);
bool f_DllPokeList_0000041C(void* pokemon);
void f_DllPokeList_00000424(Unk_ListButtons* buttons, u32 number, bool on);
void f_DllPokeList_00000484(void* a, bool off);
void f_DllPokeList_000004B4(u32 sound, u32 b, s32 c, u32 d);
void f_DllPokeList_000004BC(Unk_ListPane* pane);
void f_DllPokeList_000004C4(Unk_ListPane* pane);
s32 f_DllPokeList_00000684(Unk_ListButtons* buttons);
u32 f_DllPokeList_0000068C(Unk_ListButtons* buttons);
void f_DllPokeList_0000069C(Unk_ListAnime* anime, u32 a, u32 b);
void f_DllPokeList_00008304(Unk_ListDrawer* drawer, u32 number);
void f_DllPokeList_00008AB8(Unk_ListDrawer* drawer, void* parent, u32 b, u32 c);
void f_DllPokeList_00008C88(Unk_ListOperator* self, Unk_ListColors* colors);
void* f_DllPokeList_00009A60(Unk_ListState* state, u32 number);
void f_DllPokeList_00003ADC(Unk_ListOperator* self, u32 number, bool on);

// which place holds a pokemon, or 9
static u32 FindPlace(Unk_ListState* state, u32 pokemon) {
    for (u8 i = 0; i < 8; i++) {
        if (state->m_order[i] == pokemon) {
            return i;
        }
    }
    f_DllPokeList_00000264(0, 0, 0);
    return 9;
}

// chooses a place, 9 for none, and marks its button
static void SetSlot(Unk_ListOperator* self, u32 slot, u32 place) {
    self->m_state->SetSlot(slot, place);
    if (place != 9) {
        f_DllPokeList_00000414(self->m_buttons, place);
    }
}

static void SetColors(Unk_ListOperator* self, const Unk_ListColors& from) {
    Unk_ListColors colors = from;
    f_DllPokeList_00008C88(self, &colors);
}

static Unk_ListAnime* Open(Unk_ListDrawer* drawer, u32 a, u32 b) {
    Unk_ListAnime* anime = drawer->m_parts->m_anime;
    void* parent = f_DllPokeList_000003E4(drawer->unk_14, 0);
    f_DllPokeList_00008AB8(drawer, parent, a, b);
    anime->Show(parent);
    return anime;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00003588 f_DllPokeList_00003588 set=fpreg
void f_DllPokeList_00003588(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_00012150);
    self->m_drawer->SetFlag(true);
    u32 place = self->m_state->m_slots[2];
    if (place == 9) {
        place = 0;
    }
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000C550 f_DllPokeList_0000C550 set=fpreg
void f_DllPokeList_0000C550(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_00012010);
    self->m_drawer->SetFlag(true);
    u32 place = self->m_state->m_slots[2];
    if (place == 9) {
        place = 0;
    }
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000CCA8 f_DllPokeList_0000CCA8 set=fpreg
void f_DllPokeList_0000CCA8(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_00012070);
    self->m_drawer->SetFlag(true);
    u32 place = self->m_state->m_slots[2];
    if (place == 9) {
        place = 0;
    }
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000D400 f_DllPokeList_0000D400 set=fpreg
void f_DllPokeList_0000D400(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_000124F0);
    self->m_drawer->SetFlag(true);
    u32 place = self->m_state->m_slots[2];
    if (place == 9) {
        place = 0;
    }
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000402C f_DllPokeList_0000402C set=fpreg
void f_DllPokeList_0000402C(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_00012030);
    u32 place = self->m_state->m_slots[2];
    if (place == 9) {
        place = 0;
    }
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000BF74 f_DllPokeList_0000BF74 set=fpreg
void f_DllPokeList_0000BF74(Unk_ListOperator* self) {
    SetColors(self, data_DllPokeList_000124B0);
    Unk_ListState* state = self->m_state;
    if (state->unk_24 == 6) {
        f_DllPokeList_00003ADC(self, 1, true);
    }
    u32 place = self->m_state->m_slots[2] == 9 ? 0 : state->m_slots[2];
    SetSlot(self, 2, place);
    f_DllPokeList_00008304(self->m_drawer, place);
}

//! DllPokeList:0x00003C14 f_DllPokeList_00003C14
void f_DllPokeList_00003C14(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChoose(i));
    }
}

//! DllPokeList:0x00004764 f_DllPokeList_00004764
void f_DllPokeList_00004764(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChoose(i));
    }
}

//! DllPokeList:0x0000C06C f_DllPokeList_0000C06C
void f_DllPokeList_0000C06C(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChoose(i));
    }
}

//! DllPokeList:0x0000C7AC f_DllPokeList_0000C7AC
void f_DllPokeList_0000C7AC(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChoose(i));
    }
}

//! DllPokeList:0x0000CF04 f_DllPokeList_0000CF04
void f_DllPokeList_0000CF04(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChoose(i));
    }
}

//! DllPokeList:0x00002B08 f_DllPokeList_00002B08
void f_DllPokeList_00002B08(Unk_ListOperator* self) {
    for (u8 i = 0; i < 8; i++) {
        f_DllPokeList_00000424(self->m_buttons, i, self->m_state->CanChooseOrEnd(i));
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00007A34 f_DllPokeList_00007A34 set=fpreg
void f_DllPokeList_00007A34(Unk_ListOperator* self, u32 slot) {
    u8 place = self->m_state->m_slots[slot];
    if (place != 9) {
        for (u8 i = 0; i < 3; i++) {
            if (i != slot) {
                SetSlot(self, i, place);
            }
        }
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00007F78 f_DllPokeList_00007F78 set=fpreg
bool f_DllPokeList_00007F78(Unk_ListOperator* self, u32 slot) {
    if (f_DllPokeList_00000684(self->m_buttons) != -3) {
        return false;
    }
    u32 place = f_DllPokeList_0000068C(self->m_buttons);
    SetSlot(self, slot, place);
    f_DllPokeList_00008304(self->m_drawer, place);
    f_DllPokeList_000004B4(0x60004, 0, -1, 0);
    return true;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000817C f_DllPokeList_0000817C set=fpreg
void f_DllPokeList_0000817C(Unk_ListOperator* self, u32 slot, u32 pokemon) {
    SetSlot(self, slot, FindPlace(self->m_state, pokemon));
}

//! DllPokeList:0x00008378 f_DllPokeList_00008378
bool f_DllPokeList_00008378(Unk_ListOperator* self) {
    if (self->m_anime != 0) {
        s32 last = self->unk_18 == 0 ? 0 : 4;
        if (self->m_anime->GetStep() != last) {
            return false;
        }
        if (self->unk_18 == 1) {
            f_DllPokeList_000004B4(0x60000, 0, -1, 0);
        }
    }
    return true;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x000083DC f_DllPokeList_000083DC set=fpreg
void f_DllPokeList_000083DC(Unk_ListOperator* self, u32 a, u8 b, u32 c) {
    Unk_ListDrawer* drawer = self->m_drawer;
    self->unk_18 = b;
    self->m_anime = Open(drawer, a, c);
    f_DllPokeList_0000069C(self->m_anime, b, 0);
}

bool Unk_ListState::CanChoose(u32 number) {
    if (number > 5) {
        return false;
    }
    void* pokemon = f_DllPokeList_00009A60(this, number);
    return !f_DllPokeList_0000041C(pokemon);
}

bool Unk_ListState::CanChooseOrEnd(u32 number) {
    const bool& end = unk_28;
    if (number == 6) {
        return true;
    }
    if (number == 7) {
        return end;
    }
    return CanChoose(number);
}

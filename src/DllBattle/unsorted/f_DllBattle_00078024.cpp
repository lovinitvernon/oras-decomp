// file: src/main/unsorted/f_DllBattle_00078024__DllBattle_0x00078024.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Mon
{
    u8 unk_00[0x19];
    u8 slot;
};

struct Style
{
    u8 unk_00;
    u8 kind;
};

struct Rule
{
    u8 unk_00[0x10];
    Style* style;
    u8 unk_14[0x7D8];
    u8 sides[10];
};

struct Globals
{
    u8 unk_00[0x54];
    void* dice;
};

extern "C" Globals data_DllBattle_001092B0;

extern "C" u32 f_DllBattle_0007969C(Rule* rule, void* field, u8 slot);
extern "C" u32 f_DllBattle_000004A0(u16 move, u32 what);
extern "C" bool f_DllBattle_00075DB4(void* mon, u32 type);
extern "C" u8 f_DllBattle_0007A770(u32 slot);
extern "C" u32 f_DllBattle_00073F0C(u32 kind, u32 place, u32 index);
extern "C" bool f_DllBattle_000004A8(u16 move, u32 flag);
extern "C" u32 f_DllBattle_000795DC(Rule* rule, void* field, u32 range, u8* out);
extern "C" u32 f_DllBattle_000003E0(void* dice, u32 most);
extern "C" u32 f_DllBattle_0006D004(Rule* rule, u32 range, u8* out);

//! DllBattle:0x00078024 f_DllBattle_00078024 set=fpreg
static u32 CountSide(const Rule* rule, u8 side)
{
    u32 count = 0;
    for (u32 i = 0; i < 10; i++)
    {
        if (rule->sides[i] == side)
        {
            ++count;
        }
    }
    return count;
}

static inline u8 Opposite(u8 side)
{
    return side ^ 1;
}

static u8 Random(u32 most)
{
    return f_DllBattle_000003E0(data_DllBattle_001092B0.dice, most);
}

static bool HasType(void* who, u32 type)
{
    return f_DllBattle_00075DB4(who, type);
}

extern "C" u32 f_DllBattle_00078024(Rule* rule, void* field, void* mon, u16 move)
{
    Mon* user = static_cast<Mon*>(mon);
    u8 style = rule->style->kind;
    u32 place = f_DllBattle_0007969C(rule, field, user->slot);
    u8 kind = f_DllBattle_000004A0(move, 27);
    if (move == 174)
    {
        kind = HasType(mon, 7) ? 0 : 7;
    }

    if (style == 4)
    {
        u8 side = Opposite(f_DllBattle_0007A770(user->slot) & 1);
        if (CountSide(rule, side) == 1)
        {
            style = 0;
        }
    }

    if (style == 0)
    {
        switch (kind)
        {
            case 0:
            case 3:
            case 4:
            case 5:
            case 9:
                return f_DllBattle_00073F0C(style, place, 0);
            case 1:
            case 7:
                return place;
            default:
                return 10;
        }
    }

    bool far = false;
    if (style == 2)
    {
        far = f_DllBattle_000004A8(move, 11);
    }
    switch (kind)
    {
        case 0:
        case 3:
        case 9:
            place = far ? place | 0x600 : place | 0x100;
            break;
        case 1:
            place |= 0x300;
            break;
        case 2:
            place = far ? place | 0x700 : place | 0x400;
            break;
        case 7:
            return place;
        default:
            return 10;
    }

    {
        u8 slots[16];
        u32 count = f_DllBattle_000795DC(rule, field, place, slots);
        if (count != 0)
        {
            return f_DllBattle_0007969C(rule, field, slots[Random(count)]);
        }
        count = f_DllBattle_0006D004(rule, place, slots);
        if (count != 0)
        {
            return slots[Random(count)];
        }
        return 10;
    }
}

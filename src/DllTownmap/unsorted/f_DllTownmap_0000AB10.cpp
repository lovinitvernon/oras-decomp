// file: src/main/unsorted/f_DllTownmap_0000AB10__DllTownmap_0x0000AB10.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Spot
{
    u16 name;
    u8 unk_02[2];
    u16 zone;
    u8 unk_06[10];
    u32 shown;
};

struct Row
{
    u32 id;
    u8 unk_04[8];
    u32 state;
};

struct Cursor
{
    u8 unk_00[0x80];
    void* data;
    u8 unk_84[0x2C];
    Row rows[100];
    u32 count;
    u8 unk_6F4[6];
    u16 zone;
    s16 at;
};

extern "C" Spot* f_DllTownmap_00000610(void* data, u16 zone);
extern "C" u32 f_DllTownmap_000003B0(void* data);
extern "C" Spot* f_DllTownmap_000003B8(void* data, u32 index);
extern "C" void f_DllTownmap_00000210(u32, u32, u32);
extern "C" void f_DllTownmap_00000458(u32, u32, u32);
extern "C" u32 f_DllTownmap_00000618(void* data);
extern "C" Spot* f_DllTownmap_00000620(void* data, s16 at);
extern "C" bool f_DllTownmap_00000628(void* data, Spot* spot);
extern "C" u32 f_DllTownmap_000002C8(void* data, u16 zone);
extern "C" Spot* f_DllTownmap_000002D0(void* data, u16 zone, u32 index);
extern "C" u32 f_DllTownmap_00000258(void* data, u16 name);

//! DllTownmap:0x0000AB10 f_DllTownmap_0000AB10 set=fpreg
// 0: not in the list, 1: in the list, 2: in the list and already open
static u32 FindState(Cursor* cursor, u16 name)
{
    u32 id = f_DllTownmap_00000258(cursor->data, name);
    u32 found = 0;

    for (u32 i = 0; i < cursor->count; i++)
    {
        if (cursor->rows[i].id == id)
        {
            if (cursor->rows[i].state == 1)
            {
                return 2;
            }
            found = 1;
        }
    }
    return found;
}

extern "C" Spot* f_DllTownmap_0000AB10(Cursor* cursor, s32 step)
{
    if (cursor->at == 0)
    {
        Spot* here = f_DllTownmap_00000610(cursor->data, cursor->zone);
        if (here == 0)
        {
            f_DllTownmap_00000210(0, 0, 0);
            return 0;
        }

        u16 zone = here->zone;
        for (u32 i = 0; i < f_DllTownmap_000003B0(cursor->data); i++)
        {
            Spot* spot = f_DllTownmap_000003B8(cursor->data, i);
            if (spot->zone == zone && spot->shown != 0)
            {
                cursor->at = spot->shown;
                break;
            }
        }
        if (cursor->at == 0)
        {
            f_DllTownmap_00000458(0, 0, 0);
        }
    }

    s16 first = cursor->at;
    u32 count = f_DllTownmap_00000618(cursor->data);
    for (u32 turn = 0; turn < count; turn++)
    {
        cursor->at += step;
        if (cursor->at == 0)
        {
            cursor->at = count;
        }
        else if (cursor->at > count)
        {
            cursor->at = 1;
        }
        if (cursor->at == first)
        {
            break;
        }

        Spot* spot = f_DllTownmap_00000620(cursor->data, cursor->at);
        if (spot != 0 && !f_DllTownmap_00000628(cursor->data, spot))
        {
            f_DllTownmap_000002C8(cursor->data, spot->zone);
            for (u32 i = 0; i < f_DllTownmap_000002C8(cursor->data, spot->zone); i++)
            {
                spot = f_DllTownmap_000002D0(cursor->data, spot->zone, i);
                if (FindState(cursor, spot->name) != 0)
                {
                    return spot;
                }
            }
        }
    }
    return 0;
}

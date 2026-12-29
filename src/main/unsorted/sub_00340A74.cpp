// file: src/main/unsorted/sub_00340A74__0x00340A74.cpp
#include "types.h"

// The names of the types and fields are guesses.
struct Row
{
    u32 pane;
    u32 text;
    u32 first;
    u32 second;
    u32 third;
    u32 fourth;
    u32 fifth;
};

struct WideRow
{
    u32 pane;
    u32 unk_04;
    u32 text;
    u32 unk_0C[5];
};

struct GridRow
{
    u32 pane;
    u32 unk_04;
    u32 text;
    u32 unk_0C[3];
};

struct SmallRow
{
    u32 pane;
    u32 unk_04[2];
};

struct View
{
    u8 unk_00[0x10];
    void* layout;
};

struct Work
{
    u32 unk_00;
    void* heap;
};

extern "C" const WideRow data_0058BCB0[5];
extern "C" const GridRow data_0058BD50[2][7];
extern "C" const SmallRow data_0058BEA0[5];

extern "C" Row* sub_0012BAFC(void* heap, u32 size);
extern "C" void* sub_004C4DE0(View* view, u32 screen);
extern "C" void sub_0033BA28(View* view, Work* work, void* screen, Row* rows, u32 count);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_0034AE24(void* layout, u32 on);
extern "C" void sub_0034B304(void* layout, u32 pane, u32 message);
extern "C" void sub_0034B07C(void* layout, u32 pane, u32 on);

//! 0x00340A74 sub_00340A74 set=fpreg
extern "C" void sub_00340A74(View* view, Work* work)
{
    u32 count = 0;
    Row* rows = sub_0012BAFC(work->heap, sizeof(Row) * 25);

    for (u32 i = 0; i < 5; i++, count++)
    {
        const WideRow& from = data_0058BCB0[i];
        rows[count].pane = from.pane;
        rows[count].text = from.text;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
    }
    for (u32 page = 0; page < 2; page++)
    {
        for (u32 i = 0; i < 7; i++, count++)
        {
            const GridRow& from = data_0058BD50[page][i];
            rows[count].pane = from.pane;
        rows[count].text = from.text;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
        }
    }
    for (u32 i = 0; i < 5; i++, count++)
    {
        const SmallRow& from = data_0058BEA0[i];
        rows[count].pane = from.pane;
        rows[count].text = from.pane;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
    }

    sub_0033BA28(view, work, sub_004C4DE0(view, 0), rows, count);
    sub_00139DA4(rows);
    sub_0034AE24(view->layout, 1);

    for (u32 i = 0; i < 5; i++)
    {
        const WideRow& from = data_0058BCB0[i];
        sub_0034B304(view->layout, from.pane, 0x6002F);
        sub_0034B07C(view->layout, from.pane, 0);
    }
    for (u32 page = 0; page < 2; page++)
    {
        for (u32 i = 0; i < 7; i++)
        {
            const GridRow& from = data_0058BD50[page][i];
            sub_0034B304(view->layout, from.pane, 0x6002F);
            sub_0034B07C(view->layout, from.pane, 0);
        }
    }
    for (u32 i = 0; i < 5; i++)
    {
        sub_0034B304(view->layout, data_0058BEA0[i].pane, 0x6002F);
    }
}

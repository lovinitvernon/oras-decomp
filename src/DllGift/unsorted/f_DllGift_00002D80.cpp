// file: src/main/unsorted/f_DllGift_00002D80__DllGift_0x00002D80.cpp
#include "types.h"
//! DllGift:0x00002D80 f_DllGift_00002D80 set=fpreg
// Waits for the gift's serial or news check and gives the next step. Every name is a guess.
typedef unsigned long long u64;
struct Unk_Heap;
struct Unk_Time { u64 unk_0; };
struct Unk_Source;
class Unk_System { public: Unk_Source* GetSource() const; };
struct Unk_Date {
    u8 pad_0[0x1A88];
    u8 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
    s8 count;
    u8 pad_1A8E[2];
};
class Unk_Store {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_Date* GetData();
};
struct Unk_Save { u8 pad_0[0x129A0]; u8 player[0x7A80]; Unk_Store* Store() { return reinterpret_cast<Unk_Store*>(store); } u8 store[4]; };
struct Unk_Data { Unk_Save* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_Data* data; };
struct Unk_Loading { u8 pad_0[0x88]; void* icon; };
class t_DllGift_000003A8;
struct Unk_Two { u32 date; u32 rest; };
struct Unk_Log { void Clear() { stamp.date = 0; stamp.rest = 0; } u8 pad_0[0x288]; Unk_Two stamp; };
struct Unk_Stamp3 { u8 pad_0[0x1800]; Unk_Log log; };
extern "C" {
u32 f_DllGift_00004DB0(void* list, u32 a1);
u32 f_DllGift_00000398(t_DllGift_000003A8* check);
Unk_Work* f_DllGift_000002C8();
u32 f_DllGift_000003A0(void* player);
void* f_DllGift_000001C0(u32 size, void* heap);
Unk_System* f_DllGift_000003B0();
void f_DllGift_000003B8(Unk_Time* time);
Unk_Source* f_DllGift_000003C0(Unk_System* system);
bool f_DllGift_000003C8(Unk_Source* source, Unk_Time* time);
u32 f_DllGift_000003D0(const Unk_Time* time);
u32 f_DllGift_000003D8(const Unk_Time* time);
u32 f_DllGift_000003E0(const Unk_Time* time);
u32 f_DllGift_000003E8(const Unk_Time* time);
u32 f_DllGift_000003F0(const Unk_Time* time);
u64 f_DllGift_000003F8(t_DllGift_000003A8* check);
void f_DllGift_00000378(void* player, u64 id);
void f_DllGift_00000400(t_DllGift_000003A8* check);
void f_DllGift_000001E8(void* icon, u32 on);
u32 f_DllGift_00000408(t_DllGift_000003A8* check);
void* f_DllGift_000001B0();
void f_DllGift_00000360(void* net, u32 value);
bool f_DllGift_00000410(t_DllGift_000003A8* check);
}
class t_DllGift_000003A8 {
public:
    static void* operator new(u32 size, void* heap) throw() { return f_DllGift_000001C0(size, heap); }
    t_DllGift_000003A8(u32 isNew, u32 a1);
    virtual void vf0();
    virtual void vf1();
    virtual void Delete();
    u8 pad_4[0x4C];
};
struct Unk_Flags {
    u8 isDone;
    u8 pad_101[0x40];
    u8 isFull;
    u8 pad_142[0x58];
    u8 isBack;
    u8 pad_19B;
    u8 isFirst;
};
struct Unk_Proc {
    u8 pad_0[0x30];
    void* heap;
    u8 pad_34[0x10];
    Unk_Loading* view;
    void* list;
    u8 pad_4C[0x88];
    u32 message;
    u8 asking;
    u8 pad_D9[0x23];
    t_DllGift_000003A8* check;
    Unk_Flags flags;
    u8 pad_19D[0x31B];
    u32 at;
    u8 pad_4BC[0xDE];
    u8 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
};
static void Delete(t_DllGift_000003A8*& check) {
    if (check != 0) {
        check->Delete();
        check = 0;
    }
}
static void Forget(void* data) {
    static_cast<Unk_Stamp3*>(data)->log.Clear();
}
static void HideIcon(Unk_Proc* me) {
    if (me->view->icon != 0) {
        f_DllGift_000001E8(me->view->icon, 0);
    }
}
static bool IsLater(const Unk_Proc* me, const Unk_Date* data) {
// {
    if (data->year < me->year) {
        return true;
    }
    if (data->month < me->month) {
        return true;
    }
    if (me->day > data->day) {
        if (me->day - data->day > 1) {
            return true;
        }
        if (data->hour < me->hour) {
            return true;
        }
        if (data->hour == me->hour && data->minute <= me->minute) {
            return true;
        }
    }
    return false;
}
extern "C" u32 f_DllGift_00002D80(Unk_Proc* me) {
    if (me->list != 0) {
        f_DllGift_00004DB0(me->list, 5);
        return 13;
    }
    if (me->check == 0) {
        u32 isNew = 0;
        if (f_DllGift_000003A0(f_DllGift_000002C8()->data->save->player) == 0) {
            isNew = 1;
        }
        me->check = new (me->heap) t_DllGift_000003A8(isNew, 1);
        me->flags.isDone = 0;
        return 13;
    }
    u32 state = f_DllGift_00000398(me->check);
    if (state == 1) {
        Unk_System* system = f_DllGift_000003B0();
        Unk_Time time;
        f_DllGift_000003B8(&time);
        if (f_DllGift_000003C8(f_DllGift_000003C0(system), &time)) {
            me->year = f_DllGift_000003D0(&time) % 100;
            me->month = f_DllGift_000003D8(&time);
            me->day = f_DllGift_000003E0(&time);
            me->hour = f_DllGift_000003E8(&time);
            me->minute = f_DllGift_000003F0(&time);
        }
        u8* player = f_DllGift_000002C8()->data->save->player;
        if (f_DllGift_000003A0(player) == 0) {
            f_DllGift_00000378(player, f_DllGift_000003F8(me->check));
            me->flags.isFirst = 1;
        }
        f_DllGift_00000400(me->check);
        Delete(me->check);
        Unk_Flags& flags = me->flags;
        if (me->flags.isBack) {
            me->flags.isBack = 0;
            me->at = 0;
            return 16;
        }
        me->flags.isDone = 1;
        HideIcon(me);
        Unk_Date* data = f_DllGift_000002C8()->data->save->Store()->GetData();
        if (IsLater(me, data)) {
            Forget(data);
        }
        if (data->count) {
            me->message = 0x36;
            me->asking = 17;
            me->flags.isFull = 1;
        } else {
            if (flags.isFirst) {
                return 18;
            }
            me->message = 0x37;
            me->asking = 14;
        }
        return 22;
    } else if (state == 2) {
        HideIcon(me);
        u32 error = f_DllGift_00000408(me->check);
        f_DllGift_00000360(f_DllGift_000001B0(), error);
        if (f_DllGift_00000410(me->check)) {
            me->asking = 17;
            me->flags.isFull = 0;
        } else {
            me->asking = 0;
        }
        f_DllGift_00000400(me->check);
        Delete(me->check);
        return me->asking;
    }
    return 13;
}

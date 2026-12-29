// file: src/main/unsorted/f_DllFriendEntry_00000C90__DllFriendEntry_0x00000C90.cpp
#include "types.h"
// Sets up the views of the friend entry and marks the slots that are already taken. Names are guesses.
struct Unk_FriendKey { u32 unk_0[4]; };
struct Unk_FriendParam { u32 unk_0; void* m_heap; u8 pad_8[0x10]; };
struct Unk_FriendData { u8 m_isGuest; u8 pad_1[3]; void* m_friends[3]; };
struct Unk_System { u8 pad_0[0x38]; void* m_friends; };
extern "C" {
u32 f_DllFriendEntry_00000268(u32 id);
void f_DllFriendEntry_00000270(Unk_FriendParam* param, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllFriendEntry_00000250(u32 size, void* heap);
void f_DllFriendEntry_00000278(void* view, void* listener);
void f_DllFriendEntry_00001E70(void* dialog, void* view);
void f_DllFriendEntry_00000280(void* person, Unk_FriendKey* key);
Unk_System* f_DllFriendEntry_00000288();
void* f_DllFriendEntry_00000290(void* friends, const Unk_FriendKey* key);
u32 f_DllFriendEntry_00000298(void* person);
void f_DllFriendEntry_00002544(void* view, Unk_FriendData* data);
void* f_DllFriendEntry_000002A0(void* view);
void f_DllFriendEntry_000002A8(void* layout, u32 pane, u32 on);
void f_DllFriendEntry_000002B0(void* layout, u32 pane, u32 on);
void f_DllFriendEntry_000002B8(void* layout, u32 a1, u32 pane, u32 a3);
void f_DllFriendEntry_000019B4(void* dialog, u32 id, u32 a2);
}
class t_DllFriendEntry_000027CC {
public:
    t_DllFriendEntry_000027CC(Unk_FriendParam* param);
    static void* operator new(u32 size, void* heap) throw() { return f_DllFriendEntry_00000250(size, heap); }
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x28];
    void Take(u32 slot) { m_isTaken[slot] = 1; }
    u8 m_isTaken[8];
};
class t_DllFriendEntry_00002030 {
public:
    t_DllFriendEntry_00002030(Unk_FriendParam* param);
    static void* operator new(u32 size, void* heap) throw() { return f_DllFriendEntry_00000250(size, heap); }
    u8 pad_0[0x80];
};
struct Unk_FriendMain {
    u8 pad_0[8];
    t_DllFriendEntry_000027CC* m_view;
    t_DllFriendEntry_00002030* m_dialog;
    Unk_FriendParam m_param;
    Unk_FriendData* m_data;
    u8 pad_2C[0x29];
    u8 m_isFull;
    u8 pad_56[0xB0F];
    u8 m_isOnline;
    u8 pad_B66[0x12];
    u32 m_kind;
};
//! DllFriendEntry:0x00000C90 f_DllFriendEntry_00000C90 set=fpreg
static bool IsTaken(void* person) {
    if (person == 0) {
        return true;
    }
    Unk_FriendKey key;
    f_DllFriendEntry_00000280(person, &key);
    void* found = f_DllFriendEntry_00000290(f_DllFriendEntry_00000288()->m_friends, &key);
    return found != 0 && f_DllFriendEntry_00000298(found);
}
static void Open(void* dialog, u32 kind) {
    switch (kind) {
    case 2:
        f_DllFriendEntry_000019B4(dialog, 0xB, 0);
        break;
    case 3:
        f_DllFriendEntry_000019B4(dialog, 6, 0);
        break;
    default:
        f_DllFriendEntry_000019B4(dialog, 5, 0);
        break;
    }
}
static void ShowFull(t_DllFriendEntry_000027CC* view, u8 isGuest) {
    if (isGuest) {
        f_DllFriendEntry_000002B8(view->m_layout, 0, 0x1B, 0);
    } else {
        f_DllFriendEntry_000002B8(view->m_layout, 0, 0x14, 0);
    }
}
extern "C" void f_DllFriendEntry_00000C90(Unk_FriendMain* me) {
    f_DllFriendEntry_00000270(&me->m_param, f_DllFriendEntry_00000268(0x16), f_DllFriendEntry_00000268(0x17), 0x18D,
                              0x20000, 0x18E, 0xD8000);
    me->m_view = new (me->m_param.m_heap) t_DllFriendEntry_000027CC(&me->m_param);
    f_DllFriendEntry_00000278(me->m_view, me);
    me->m_dialog = new (me->m_param.m_heap) t_DllFriendEntry_00002030(&me->m_param);
    f_DllFriendEntry_00001E70(me->m_dialog, me->m_view);
    u32 count = 0;
    for (u32 i = 0; i < 3; i++) {
        void* person = me->m_data->m_friends[i];
        if (IsTaken(person)) {
            count++;
            me->m_view->Take(i);
        }
    }
    f_DllFriendEntry_00002544(me->m_view, me->m_data);
    if (count == 3) {
        me->m_isFull = 1;
        ShowFull(me->m_view, me->m_data->m_isGuest);
        return;
    }
    if (me->m_isOnline == 0) {
        return;
    }
    void* view = me->m_view;
    if (me->m_data->m_isGuest == 0) {
        f_DllFriendEntry_000002A8(f_DllFriendEntry_000002A0(view), 0x24, 1);
        f_DllFriendEntry_000002B0(f_DllFriendEntry_000002A0(view), 0x24, 0);
    } else {
        f_DllFriendEntry_000002A8(f_DllFriendEntry_000002A0(view), 0x31, 1);
        f_DllFriendEntry_000002B0(f_DllFriendEntry_000002A0(view), 0x31, 0);
        f_DllFriendEntry_000002A8(f_DllFriendEntry_000002A0(view), 0x37, 1);
        f_DllFriendEntry_000002B0(f_DllFriendEntry_000002A0(view), 0x37, 0);
        f_DllFriendEntry_000002A8(f_DllFriendEntry_000002A0(view), 0x3D, 1);
        f_DllFriendEntry_000002B0(f_DllFriendEntry_000002A0(view), 0x3D, 0);
    }
    Open(me->m_dialog, me->m_kind);
}

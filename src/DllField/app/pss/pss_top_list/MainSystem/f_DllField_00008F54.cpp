// file: src/DllField/app/pss/pss_top_list/MainSystem/f_DllField_00008F54.cpp
#include "types.h"
// The checks a friend's record goes through on the player's list. All names are guesses.
struct Unk_Key {
    u32 unk_0[4];
};
struct Unk_ListOwner {
    u8 pad_0[0x9C];
    void* files;
};
struct Unk_ListPage {
    u8 pad_0[4];
    Unk_ListOwner* owner;
    u8 pad_8[0x24];
    u32 wait;
};
extern "C" {
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
Unk_Key f_DllField_000005A0(void* person);
bool f_DllField_000005B0(void* person);
u32 f_DllField_000005B8(void* person);
u32 f_DllField_000005C0(void* person);
void* f_DllField_000005C8(void* files);
bool f_DllField_000005D0(void* person);
void f_DllField_0000B1C0(void* list, const Unk_Key& key, u32 a);
void f_DllField_0000B8C0(void* list, const Unk_Key& key);
void f_DllField_0000C7B8(void* list, const Unk_Key& key, bool a, bool b);
bool f_DllField_0000EAF8(Unk_ListOwner* owner, void* list, void* person, bool isQuiet);
bool f_DllField_0000EC58(Unk_ListOwner* owner, void* list, void* person, bool isQuiet);
void f_DllField_00093298(void* list, const Unk_Key& key, u32 on);
void f_DllField_000933B0(void* list, const Unk_Key& key, u32 on);
}
//! DllField:0x00008F54 f_DllField_00008F54
static void ShowTrade(void* list, void* person) {
    if (f_DllField_000005B0(person)) {
        switch (f_DllField_000005C0(person)) {
        case 0x27:
        case 0x29:
        case 0x2A:
            {
                Unk_Key key = f_DllField_000005A0(person);
                f_DllField_000933B0(list, key, 1);
                return;
            }
        }
    }
    Unk_Key key = f_DllField_000005A0(person);
    f_DllField_000933B0(list, key, 0);
}
static void ShowBattle(void* list, void* person) {
    if (f_DllField_000005B0(person)) {
        switch (f_DllField_000005C0(person)) {
        case 0x2E:
        case 0x30:
        case 0x31:
        case 0x33:
            {
                Unk_Key key = f_DllField_000005A0(person);
                f_DllField_00093298(list, key, 1);
                return;
            }
        }
    }
    Unk_Key key = f_DllField_000005A0(person);
    f_DllField_00093298(list, key, 0);
}
extern "C" void f_DllField_00008F54(void* memory, void* list, void* person) {
    Unk_ListPage* me = static_cast<Unk_ListPage*>(memory);
    bool isFirst = me->wait == 0;
    if (f_DllField_000005B0(person)) {
        u32 state = f_DllField_000005B8(person);
        Unk_Key key = f_DllField_000005A0(person);
        f_DllField_0000B1C0(list, key, state);
    }
    if (f_DllField_000005B0(person)) {
        bool isShown;
        bool isBusy = f_DllField_000005C0(person) >= 0x35;
        isShown = true;
        u32 kind = f_DllField_000005C0(person);
        if (kind == 6 || kind == 7 || kind == 8) {
            isBusy = true;
            isShown = false;
        }
        Unk_Key key = f_DllField_000005A0(person);
        f_DllField_0000C7B8(list, key, isBusy, isShown);
    }
    f_DllField_000005C8(me->owner->files);
    ShowTrade(list, person);
    ShowBattle(list, person);
    if (f_DllField_000005C0(person) == 3 && f_DllField_000005B0(person) && f_DllField_000005D0(person)) {
        if (isFirst) {
            f_DllField_00000328(0x60033, 0, -1, 0);
        }
        Unk_Key key = f_DllField_000005A0(person);
        f_DllField_0000B8C0(list, key);
        if (isFirst) {
            isFirst = false;
        }
    }
    if (f_DllField_0000EC58(me->owner, list, person, isFirst)) {
        isFirst = false;
    }
    if (f_DllField_0000EAF8(me->owner, list, person, isFirst)) {
        isFirst = false;
    }
    if (me->wait == 0 && !isFirst) {
        me->wait = 0x1E;
    }
}

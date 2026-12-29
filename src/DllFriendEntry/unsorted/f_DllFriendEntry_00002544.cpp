// file: src/main/unsorted/f_DllFriendEntry_00002544__DllFriendEntry_0x00002544.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! DllFriendEntry:0x00002544 f_DllFriendEntry_00002544 set=fpreg
struct Unk_Heap;
struct Unk_Heaps { u32 unk_0; Unk_Heap* heap; };
struct Unk_EntryView {
    u8 pad_0[0x5C];
    void* window;
    u8 pad_60[0x14];
    Unk_Heaps* heaps;
    u8 pad_78[0x10];
    s8 shown[3];
    u8 drawn[3];
};
struct Unk_EntryList { u8 several; void* friends[3]; };
class t_DllFriendEntry_000002F8 {
public:
    ~t_DllFriendEntry_000002F8();
    u32 unk_0[4];
};
class t_DllFriendEntry_000002C8 : public t_DllFriendEntry_000002F8 {
public:
    t_DllFriendEntry_000002C8(u32, Unk_Heap*);
};
typedef t_DllFriendEntry_000002C8 Unk_Text;
static const u32 s_panes[3] = {0x58, 0xC, 0x5C};
static const u32 s_messages[3] = {0x17, 0xA, 0x10};
extern "C" {
extern const u32 data_DllFriendEntry_000030DC[6][7];
void f_DllFriendEntry_00000368(Unk_EntryView*, u32, u32, u32);
void f_DllFriendEntry_00000480(void*, u32, u32, u32, u32);
void f_DllFriendEntry_000002D0(void*, Unk_Text*);
u32 f_DllFriendEntry_000002D8(void*);
void f_DllFriendEntry_000002E0(void*, u32, Unk_Text*, u32, u32);
void f_DllFriendEntry_000002B8(void*, u32, u32, s32);
void* f_DllFriendEntry_000002A0(Unk_EntryView*);
void f_DllFriendEntry_000002A8(void*, u32, u32);
void f_DllFriendEntry_000002B0(void*, u32, u32);
void f_DllFriendEntry_00001758(Unk_EntryView*, void*, u32, u32);
}
static void ShowTitle(Unk_EntryView* self, u32 several) {
    if (!several) {
        f_DllFriendEntry_00000368(self, 0, 6, 9);
    } else {
        f_DllFriendEntry_00000368(self, 0, 0x56, 9);
    }
}
extern "C" void f_DllFriendEntry_00002544(Unk_EntryView* self, const Unk_EntryList* list) {
    if (list == 0) {
        return;
    }
    u32 several = list->several;
    ShowTitle(self, several);
    Unk_Text text(0x80, self->heaps->heap);
    if (!several) {
        f_DllFriendEntry_00000480(self->window, 0, 1, 1, 1);
        f_DllFriendEntry_000002D0(list->friends[0], &text);
        if (!f_DllFriendEntry_000002D8(list->friends[0])) {
            f_DllFriendEntry_000002E0(self->window, 0, &text, 0, 0);
        } else {
            f_DllFriendEntry_000002E0(self->window, 0, &text, 1, 0);
        }
        f_DllFriendEntry_00000368(self, 0, 4, 8);
        s8 shown = self->shown[0];
        self->drawn[0] = shown;
        f_DllFriendEntry_000002B8(self->window, 0, 0x5E, shown);
        f_DllFriendEntry_00001758(self, list->friends[0], several, 0);
    } else {
        f_DllFriendEntry_00000480(self->window, 0, 3, 1, 1);
        for (u32 i = 0; i < 3; i++) {
            f_DllFriendEntry_000002D0(list->friends[i], &text);
            if (!f_DllFriendEntry_000002D8(list->friends[i])) {
                f_DllFriendEntry_000002E0(self->window, 0, &text, 0, 0);
            } else {
                f_DllFriendEntry_000002E0(self->window, 0, &text, 1, 0);
            }
            f_DllFriendEntry_00000368(self, 0, s_messages[i], 8);
            s8 shown = self->shown[i];
            self->drawn[i] = shown;
            f_DllFriendEntry_000002B8(self->window, 0, s_panes[i], shown);
            if (self->drawn[i]) {
                void* touch = f_DllFriendEntry_000002A0(self);
                f_DllFriendEntry_000002A8(touch, data_DllFriendEntry_000030DC[i + 2][0], 1);
                f_DllFriendEntry_000002B0(f_DllFriendEntry_000002A0(self), data_DllFriendEntry_000030DC[i + 2][0], 0);
            }
            f_DllFriendEntry_00001758(self, list->friends[i], several, i);
        }
    }
}

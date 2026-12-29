// file: src/main/unsorted/sub_00470AC4__0x00470AC4.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! 0x00470AC4 sub_00470AC4
struct Unk_Files {
    u32 unk_0;
    u32 heap;
};
struct Unk_FileRow {
    u32 archive;
    u8 unk_4[0x24];
    s32 first;
    s32 second;
    u8 useSecond30;
    u8 useSecond31;
    u8 useSecond32;
    u8 isThird;
};
struct Unk_FormKey {
    u16 number;
    u8 form;
};
struct Unk_FileFlags {
    u8 unk_0[0xD];
    u8 hasFifth;
    u8 unk_E[3];
    u8 isLast;
};
struct Unk_Loader {
    u8 unk_0[0x10];
    Unk_Files* files;
    u8 unk_14[0x1DC];
    u32 unk_1F0;
    u32 unk_1F4;
    u32 unk_1F8;
    u32 unk_1FC;
    u32 unk_200;
    u32 unk_204;
    u32 unk_208;
};
extern "C" void sub_0047171C(Unk_Loader*, u32*, u32, s32, u32);
extern "C" void sub_00470AC4(Unk_Loader* me, const Unk_FileRow* row, const Unk_FormKey* key, const Unk_FileFlags* flags) {
    if (row->first != -1) {
        if (row->useSecond31) {
            sub_0047171C(me, &me->unk_1F0, row->archive, row->second, me->files->heap);
        } else {
            sub_0047171C(me, &me->unk_1F0, row->archive, row->first, me->files->heap);
        }
        if (row->useSecond30) {
            if (row->isThird) {
                sub_0047171C(me, &me->unk_1F8, row->archive, row->second + 3, me->files->heap);
            } else {
                sub_0047171C(me, &me->unk_1F8, row->archive, row->second + 2, me->files->heap);
            }
        } else {
            if (row->isThird) {
                sub_0047171C(me, &me->unk_1F8, row->archive, row->first + 3, me->files->heap);
            } else {
                sub_0047171C(me, &me->unk_1F8, row->archive, row->first + 2, me->files->heap);
            }
        }
        if (row->useSecond32) {
            sub_0047171C(me, &me->unk_1F4, row->archive, row->second + 1, me->files->heap);
        } else {
            sub_0047171C(me, &me->unk_1F4, row->archive, row->first + 1, me->files->heap);
        }
        if (flags->hasFifth) {
            if (row->useSecond30) {
                sub_0047171C(me, &me->unk_1FC, row->archive, row->second + 4, me->files->heap);
            } else {
                sub_0047171C(me, &me->unk_1FC, row->archive, row->first + 4, me->files->heap);
            }
        }
        s32 file;
        if (flags->isLast) {
            file = (!row->useSecond32 ? row->first : row->second) + 6;
        } else {
            file = (row->useSecond32 ? row->second : row->first) + 5;
        }
        sub_0047171C(me, &me->unk_200, row->archive, file, me->files->heap);
        sub_0047171C(me, &me->unk_204, row->archive, row->first + 7, me->files->heap);
    }
    if (key != 0 && key->number == 0x2A9 && key->form == 0 && flags->isLast == 0) {
        s32 file = row->first + 13;
        sub_0047171C(me, &me->unk_208, row->archive, file, me->files->heap);
    }
}

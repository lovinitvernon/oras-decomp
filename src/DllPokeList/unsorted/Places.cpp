#include "DllPokeList/Operator.h"

// The pokemon at a place of the list.

extern const u8 data_DllPokeList_00011348[][2];

void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void* f_DllPokeList_00007D08(Unk_ListState* self, u32 group, u32 number);

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00009A60 f_DllPokeList_00009A60 set=fpreg
void* f_DllPokeList_00009A60(Unk_ListState* self, u32 place) {
    if (place >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        place = 0;
    }
    u32 pokemon = self->m_order[place];
    if (pokemon >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        pokemon = 0;
    }
    return f_DllPokeList_00007D08(self, 0, data_DllPokeList_00011348[pokemon][1]);
}

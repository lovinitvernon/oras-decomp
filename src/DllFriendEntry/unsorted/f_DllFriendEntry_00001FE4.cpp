// file: src/main/unsorted/t_fe1FE4.cpp
#include "types.h"

//! DllFriendEntry:0x00001FE4 f_DllFriendEntry_00001FE4
// Class and field names are guesses; only the offsets and calls are the game's.
struct Unk_DialogViewWork {
    u8 pad_0[0x5C];
    void* m_5C;
    u8 pad_60[0x18];
    u8 m_78;
    u8 pad_79[3];
    void* m_7C;
};
extern "C" void f_DllFriendEntry_000003D0(void* self);
extern "C" u32 f_DllFriendEntry_000003D8(void* obj);
extern "C" void f_DllFriendEntry_00000208(void* obj);
extern "C" void f_DllFriendEntry_00000218(void* obj);
extern "C" void f_DllFriendEntry_00001FE4(Unk_DialogViewWork* self) {
    f_DllFriendEntry_000003D0(self);
    if (self->m_78) {
        if (f_DllFriendEntry_000003D8(self->m_5C) == 0) {
            self->m_78 = 0;
        }
    }
    f_DllFriendEntry_00000208(self->m_5C);
    if (self->m_7C != 0) {
        f_DllFriendEntry_00000218(self->m_7C);
    }
}

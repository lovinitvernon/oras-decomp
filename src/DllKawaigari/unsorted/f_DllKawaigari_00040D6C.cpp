#include "types.h"

// Passes the number on to the global's object at 0x10. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Globals {
    u8 pad_0[0x10];
    void* unk_10;
};
struct Unk_Args {
    u32 unk_0;
    f32 unk_4;
};

void f_DllKawaigari_000004A8(void*, f32);
extern Unk_Globals data_DllKawaigari_0010CD64;

//! DllKawaigari:0x00040D6C ScrCmd_SetMotionFrameSpeed
u32 ScrCmd_SetMotionFrameSpeed(void*, const Unk_Args* args) {
    f_DllKawaigari_000004A8(data_DllKawaigari_0010CD64.unk_10, args->unk_4);
    return 1;
}

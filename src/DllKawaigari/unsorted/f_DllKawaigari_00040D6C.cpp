#include "types.h"

// Passes the number on to the global's object at 0x10. All names are guesses.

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

//! DllKawaigari:0x00040D6C f_DllKawaigari_00040D6C
u32 f_DllKawaigari_00040D6C(void*, const Unk_Args* args) {
    f_DllKawaigari_000004A8(data_DllKawaigari_0010CD64.unk_10, args->unk_4);
    return 1;
}

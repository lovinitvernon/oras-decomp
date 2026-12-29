// file: src/main/unsorted/f_DllKawaigari_00040478__DllKawaigari_0x00040478.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! DllKawaigari:0x00040478 ScrCmd_GetAnalogPadX
struct Unk_Movie;
struct Unk_Game { u8 pad_0[0x1B4]; Unk_Movie* movie; };
struct Unk_Root { u8 pad_0[0x10]; Unk_Game* game; };
extern Unk_Root data_DllKawaigari_0010CD64;
extern "C" f32 f_DllKawaigari_00000BE8(Unk_Movie* movie);
static Unk_Movie* Movie(Unk_Game* game) { return game != 0 ? game->movie : 0; }
extern "C" s32 ScrCmd_GetAnalogPadX() {
    Unk_Movie* movie = Movie(data_DllKawaigari_0010CD64.game);
    s32 percent;
    if (movie != 0) {
        percent = static_cast<s32>(f_DllKawaigari_00000BE8(movie) * 100.0f);
    } else {
        percent = 0;
    }
    return percent;
}

// file: src/main/unsorted/f_DllField_00026B78__DllField_0x00026B78.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllField:0x00026B78 f_DllField_00026B78
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_0039E1B8 { public: ~t_0039E1B8(); u32 unk_0; };
struct Unk_Rows { u32 unk_0; t_0039E1B8* rows; u32 unk_8; Unk_Owned* model; };
extern "C" void f_DllField_00001768(void* model, u32 on);
extern "C" void f_DllField_00026B78(Unk_Rows* me) {
    if (me->rows != 0) {
        delete[] me->rows;
        me->rows = 0;
        f_DllField_00001768(me->model, 1);
        delete me->model;
        me->model = 0;
    }
}

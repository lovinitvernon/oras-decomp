// file: src/main/unsorted/tw_DllTradeDemo_00000748.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

//! DllTradeDemo:0x00000748 f_DllTradeDemo_00000748
struct t_DllTradeDemo_00001030 { ~t_DllTradeDemo_00001030(); u32 unk_0; };
struct Unk_EggBuffer { u32 unk_0; };
struct Unk_EggGraphic { t_DllTradeDemo_00001030* scene; Unk_EggBuffer* buffer; };
struct Unk_EggDemo {
    u8 pad_0[0xC];
    u32 step;
    u8 pad_14[8];
    Unk_EggGraphic* graphic;
    u32 fade;
};
typedef u32 (Unk_EggDemo::*Unk_EggStep)();
extern "C" const Unk_EggStep data_DllTradeDemo_00002000[];
extern "C" void* f_DllTradeDemo_000001E8();
extern "C" bool f_DllTradeDemo_000001F0(void*, u32);
extern "C" void f_DllTradeDemo_000001C0(void*);
extern "C" void f_DllTradeDemo_000012C8(void*);
extern "C" u32 f_DllTradeDemo_00000748(Unk_EggDemo* self) {
    Unk_EggGraphic* graphic = self->graphic;
    if (f_DllTradeDemo_000001F0(f_DllTradeDemo_000001E8(), 0)) {
        if (self->graphic != 0) {
            delete self->graphic->scene;
            if (self->graphic->buffer != 0) {
                delete self->graphic->buffer;
            }
            delete self->graphic;
            self->graphic = 0;
            f_DllTradeDemo_000001C0(&self->fade);
        }
        return 1;
    }
    self->step = (self->*data_DllTradeDemo_00002000[self->step])();
    if (self->step == 5) {
        return 1;
    }
    if (graphic != 0) {
        f_DllTradeDemo_000012C8(graphic->scene);
    }
    return 0;
}

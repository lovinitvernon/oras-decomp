// file: src/DllField/field/subscreen/pss/shared/f_DllField_000B2478.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
//! DllField:0x000B2478 f_DllField_000B2478 set=fpreg
class t_DllField_00070CF8 { public: t_DllField_00070CF8(); virtual ~t_DllField_00070CF8(); u8 pad_4[0x84]; };
class t_DllField_0010AD1C : public t_DllField_00070CF8 { public: t_DllField_0010AD1C() {} virtual ~t_DllField_0010AD1C(); };
struct Unk_Words4 { u32 unk_0[4]; };
struct Unk_Team { u8 pad_0[0x40]; void* source; };
struct Unk_Work { u8 pad_0[0x14]; Unk_Team* team; };
struct Unk_Page {
    u32 unk_0; void* heap; void* unk_8; void* unk_C; Unk_Work* work; void* unk_14; u8 pad_18[4]; void* unk_1C; void* old; void* unk_24; void* unk_28; void* unk_2C;
    u8 unk_30[0x400]; void* made;
};
extern "C" void f_DllField_00071260(void*);
extern "C" void* f_DllField_000001F8(u32 size, void* heap);
extern "C" u8 f_DllField_00005090(void*);
extern "C" Unk_Words4 f_DllField_00005098(void*);
extern "C" void* f_DllField_00070B80(void*, Unk_Work*, void*, void*, void*, void*, u32, const Unk_Words4*, void*, void*, void*, void*);
inline void* operator new(u32 size, void* heap) throw() { return f_DllField_000001F8(size, heap); }
extern "C" void f_DllField_000B2478(Unk_Page* me) {
    if (me->old != 0) {
        f_DllField_00071260(me->old);
    }
    t_DllField_0010AD1C* page = new (me->heap) t_DllField_0010AD1C();
    void* source = me->work->team->source;
    u8 count = f_DllField_00005090(source);
    Unk_Words4 words;
    words = f_DllField_00005098(source);
    me->made = f_DllField_00070B80(page, me->work, me->unk_8, me->unk_14, me->unk_1C, me->unk_28, count, &words, 0, me->unk_C, me->unk_24, me->unk_30);
}

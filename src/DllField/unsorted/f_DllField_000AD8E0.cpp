// file: src/main/unsorted/_ZN5field9subscreen3pmn12PMN_PlayNavi3vf0EPj__DllField_0x000AD8E0.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
struct Unk_NaviListener { u32 unk_0[1]; };
struct Unk_NaviImage { void* image; u32 unk_4; };
struct Unk_NaviView {
    u32 unk_0;
    void** files;
    u8 pad_8[0x90];
    Unk_NaviImage images[3];
};
struct Unk_NaviRow { u32 unk_0[5]; };
extern "C" {
extern const u8 data_DllField_000FA954[];
extern const Unk_NaviRow data_DllField_000FBB10[];
void f_DllField_00073838(Unk_NaviView*, u32, u32, u32);
bool f_DllField_00073B88(Unk_NaviView*, u32, u32);
void f_DllField_000AD454(void*);
u32 f_DllField_00073794(Unk_NaviView*, const u8*, u32);
void f_DllField_00073720(Unk_NaviView*, const u8*, Unk_NaviImage*, u32, u32, u32, u32);
void f_DllField_00004EC8(void*, void*);
void f_DllField_000736CC(Unk_NaviView*, u32, const Unk_NaviRow*, u32);
void f_DllField_000AD5D8(void*);
void f_DllField_00001280(void*, u32);
void f_DllField_00074630(Unk_NaviView*, u32, u32, u32);
f32 f_DllField_00003C68(void*, u32);
void f_DllField_00001318(void*, u32, f32);
bool f_DllField_00001260(void*, u32);
void f_DllField_0007361C(void*, Unk_NaviListener*, u32, u32);
void f_DllField_0007404C(void*, u32);
}
namespace field {
namespace subscreen {
namespace pmn {
class PMN_PlayNavi {
public:
    virtual u32 vf0(u32* step);
    u32 unk_4;
    Unk_NaviListener m_listener;
    Unk_NaviView* m_view;
    void* m_slots;
    u8 unk_14;
    u8 unk_15;
    u16 m_at;
    u16 m_count;
    u8 pad_1A[0xE];
    u32 m_page;
};
}
}
}
//! DllField:0x000AD8E0 _ZN5field9subscreen3pmn12PMN_PlayNavi3vf0EPj
static bool Advance(field::subscreen::pmn::PMN_PlayNavi* me, u32 end) {
    me->m_at += me->m_count;
    if (me->m_at == end) {
        return true;
    }
    if (me->m_at + me->m_count > end) {
        me->m_count = end - me->m_at;
    }
    return false;
}
static void Start(field::subscreen::pmn::PMN_PlayNavi* me, u16 count) {
    me->m_at = 0;
    me->m_count = count;
}
static void Draw(field::subscreen::pmn::PMN_PlayNavi* me, Unk_NaviImage* images, u32 text) {
    f_DllField_00073720(me->m_view, data_DllField_000FA954, &images[1], text, me->m_at, me->m_count, 1);
}
static void Shift(Unk_NaviView* view, const u32& at) {
    Unk_NaviImage* image = &view->images[1];
    f_DllField_00001318(image->image, at, f_DllField_00003C68(image->image, at) - 2.0f);
}
u32 field::subscreen::pmn::PMN_PlayNavi::vf0(u32* step) {
    switch (*step) {
    case 0:
        f_DllField_00073838(m_view, 0xF9, 0, 1);
        ++*step;
    case 1:
        if (!f_DllField_00073B88(m_view, 0xF9, 0)) {
            ++*step;
        }
        break;
    case 2:
        f_DllField_000AD454(this);
        Start(this, 7);
        ++*step;
        break;
    case 3: {
        Unk_NaviImage* images = m_view->images;
        Draw(this, images, f_DllField_00073794(m_view, data_DllField_000FA954, 1));
        if (Advance(this, 7)) {
            f_DllField_00004EC8(*m_view->files, images[1].image);
            Start(this, 5);
            ++*step;
        }
        break;
    }
    case 4:
        f_DllField_000736CC(m_view, 1, &data_DllField_000FBB10[m_at], m_count);
        if (Advance(this, 5)) {
            ++*step;
        }
        break;
    case 5:
        f_DllField_000AD5D8(this);
        f_DllField_00001280(m_view->images[1].image, 1);
        f_DllField_00074630(m_view, 1, 0, 1);
        if (unk_14 == 1) {
            unk_14 = 0;
        } else {
            Shift(m_view, 0);
        }
        ++*step;
    case 6:
        if (f_DllField_00001260(m_view->images[1].image, 0)) {
            f_DllField_0007361C(m_slots, &m_listener, 10, 1);
            unk_15 = 1;
            *step = 0;
            if (m_page != 5) {
                f_DllField_0007404C(this, m_page);
            }
            return 1;
        }
        break;
    }
    return 0;
}

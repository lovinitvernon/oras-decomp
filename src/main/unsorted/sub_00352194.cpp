// file: src/main/unsorted/sub_00352194__0x00352194.cpp
// Starts the cursor of a talk window: its pictures, the way it stands and the cursor object itself.
// The two class names are the game's; every other name is a guess.
#include "Unk_Vector3.h"

class Unk_PictureSource {
public:
    virtual void v0();
    virtual void Free();
};

struct Unk_Point : Unk_Vector3 {
    Unk_Point(const Unk_Point& from);
};

struct Unk_Vector2 {
    Unk_Vector2() {}
    Unk_Vector2(f32 ax, f32 ay) : x(ax), y(ay) {}
    f32 x;
    f32 y;
};

struct Unk_Place {
    Unk_Vector3 at;
    Unk_Vector2 size;
    Unk_Vector3 turn;
    u32 unk_20;
};

struct Unk_CursorSetup {
    void* graphics;
    void* pictures;  // +0x4
    Unk_Place place;  // +0x8
    Unk_Vector3 at;  // +0x2C
    void* heap;  // +0x38
    u32 screen;  // +0x3C
    void* target;  // +0x40
    u32 depth;  // +0x44
    u8 unk_48;
    s32 unk_4C;
    u8 order;  // +0x50
    u8 unk_51;

    Unk_CursorSetup() {
        Set(Unk_Vector3(0.0f, 0.0f, 0.0f), -1);
    }
    void Set(const Unk_Vector3& to, s32 d) {
        at = to;
        depth = 0x10;
        unk_48 = 1;
        unk_4C = d;
        order = 1;
        unk_51 = 1;
    }
};

class Unk_TalkWindow {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Start(u32 order, u32 a);

    void* heap;  // +0x4
    void* target;  // +0x8
    void* graphics;  // +0xC
    void* pictures;  // +0x10
    u8 pad_14[0x5];
    u8 made;  // +0x19
    u8 pad_1A[0x6];
    u8 text[0x3C];  // +0x20
    u32 image;  // +0x5C
    u8 pad_60[0xC];
    void* cursor;  // +0x6C
};

extern "C" {
extern const u8 data_0057B460[];
void* sub_0013FA78(u32 size, void* heap, u32 a2);
Unk_PictureSource* sub_0011CA2C(void* memory, void* heap, u32 archive, u32 file);
u32 sub_001390E4(void* pictures, void* heap, Unk_PictureSource* source, u32 a3, u32 a4, u32 a5);
void sub_0012AAA0(void* pictures, u32 image, u32 mask);
void* sub_001235A8(u32 size, void* heap);
Unk_Point sub_0034DA50(void* text, u32 a);
}

class t_00356514 {
public:
    t_00356514(const Unk_CursorSetup& setup, u32 archive, u32 file, const void* parts, u32 count, u32 a);
    virtual ~t_00356514();
    virtual void Update();
    u8 pad_4[0x7C];
};

namespace app {
namespace tool {
class MsgCursor : public t_00356514 {
public:
    MsgCursor(const Unk_CursorSetup& setup) : t_00356514(setup, 0x5E, 7, data_0057B460, 1, 0x88) {}
    virtual ~MsgCursor();
    virtual void Update();
    void* operator new(u32 size, void* heap) { return sub_001235A8(size, heap); }
};
}
}

//! 0x00352194 sub_00352194 set=fpreg
static u32 LoadPictures(void* pictures, void* heap, void* target) {
    void* memory = sub_0013FA78(0x78, heap, 1);
    Unk_PictureSource* source = memory != 0 ? sub_0011CA2C(memory, heap, 0x5E, 1) : 0;
    u32 image = sub_001390E4(pictures, target, source, 0, 1, 0);
    if (source != 0) {
        source->Free();
    }
    sub_0012AAA0(pictures, image, 0x10000);
    return image;
}

static void Open(Unk_TalkWindow* me, u32 order, u32 a) {
    me->image = LoadPictures(me->pictures, me->heap, me->target);
    me->made = 1;
    me->Start(order, a);
}

extern "C" void sub_00352194(Unk_TalkWindow* me, u32 screen, u32 order, u32 a) {
    Open(me, order, a);
    Unk_Place place = {Unk_Vector3(0.0f, 0.0f, 0.0f), Unk_Vector2(1.0f, 1.0f), Unk_Vector3(0.0f, 0.0f, 0.0f), 0};
    Unk_CursorSetup setup;
    setup.graphics = me->graphics;
    setup.pictures = me->pictures;
    setup.place = place;
    setup.heap = me->heap;
    setup.screen = screen;
    setup.target = me->target;
    setup.at = sub_0034DA50(me->text, 0);
    setup.order = order;
    me->cursor = new (me->heap) app::tool::MsgCursor(setup);
}

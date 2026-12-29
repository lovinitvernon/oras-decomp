// file: src/main/unsorted/sub_0054CF4C__0x0054CF4C.cpp
#include "types.h"

// The names of all structs and fields here are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x0054CF4C sub_0054CF4C
class Unk_Font {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 LineHeight();
};
struct Unk_Writer {
    u8 unk_0[0x28];
    f32 scaleY;
    f32 x;
    f32 y;
    u8 unk_34[4];
    f32 fixedWidth;
    Unk_Font* font;
    u8 unk_40[8];
    bool fixed;
    u8 unk_49[0xB];
    f32 lineSpace;
    s32 tabWidth;
};
struct Unk_PrintContext {
    Unk_Writer* writer;
    const char* text;
    f32 x;
};
extern "C" f32 sub_004C41B0(Unk_Writer* writer);
static inline s32 Height(Unk_Writer* writer) { return writer->font != 0 ? writer->font->LineHeight() : 0; }
static inline f32 LineHeight(Unk_Writer* writer) {
    f32 height = static_cast<f32>(Height(writer));
    return writer->lineSpace + height * writer->scaleY;
}
static inline void LineFeed(Unk_PrintContext* context) {
    Unk_Writer* writer = context->writer;
    f32 x = context->x;
    writer->y += LineHeight(writer);
    writer->x = x;
}
static inline void Tab(Unk_PrintContext* context) {
    Unk_Writer* writer = context->writer;
    s32 width = writer->tabWidth;
    if (width > 0) {
        f32 letter = writer->fixed ? writer->fixedWidth : sub_004C41B0(writer);
        f32 tab = static_cast<f32>(width) * letter;
        writer->x = context->x + tab * static_cast<f32>(static_cast<s32>((writer->x - context->x) / tab) + 1);
    }
}
extern "C" u32 sub_0054CF4C(void* me, s32 code, Unk_PrintContext* context) {
    switch (code) {
        case 9:
            Tab(context);
            return 1;
        case 10:
            LineFeed(context);
            return 3;
        default:
            return 0;
    }
}

// file: src/main/unsorted/f_DllBattle_0004C88C.cpp
//! DllBattle:0x0004C88C f_DllBattle_0004C88C
#include "Unk_Vector3.h"

// Convention panel setup, following the message window. Field names and types are guesses.
inline void* operator new(u32, void* memory) { return memory; }

struct ConventionSize {
    ConventionSize() {}
    ConventionSize(f32 width, f32 height) : x(width), y(height) {}
    f32 x, y;
};

struct ConventionParts {
    u32 id[4];
};

struct ConventionSetup {
    s32 file;
    u32 layout;
    Unk_Vector3 place;
    ConventionSize size;
    Unk_Vector3 turn;
    u32 unk_28;
    u32 count;
    const u32* parts;
    u32 unk_34;
    s8 unk_38;
    u32 texts;
    u32 unk_40;
};

struct ConventionRoom {
    u8 unk_0[0xC];
    void* heap;
};

struct ConventionPanel {
    u8 unk_0[0xB0];
};

extern "C" {
extern const ConventionParts data_DllBattle_000E34F4;
extern const ConventionSetup data_DllBattle_000E3504;
void f_DllBattle_00064990(ConventionPanel* panel, void* heap, const ConventionSetup* setup, void* view, u32 mode);
}

static void Reset(Unk_Vector3* vector) {
    new (vector) Unk_Vector3(0.0f, 0.0f, 0.0f);
}

namespace btl {
struct BtlvUiConvention {
    virtual ~BtlvUiConvention();
    virtual void f_DllBattle_0004C88C();

    void* view;
    ConventionRoom* room;
    u32 unk_C;
    ConventionPanel panel;
    bool ready;
};

void BtlvUiConvention::f_DllBattle_0004C88C() {
    ConventionParts parts = data_DllBattle_000E34F4;
    ConventionSetup setup = data_DllBattle_000E3504;
    void* heap = room->heap;
    Reset(&setup.place);
    new (&setup.size) ConventionSize(1.0f, 1.0f);
    Reset(&setup.turn);
    setup.parts = parts.id;
    f_DllBattle_00064990(&panel, heap, &setup, view, 1);
    ready = true;
}
}

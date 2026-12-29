#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_MapItem {
public:
    virtual ~Unk_MapItem();
};

struct Unk_MapRecord {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x8];
    Unk_MapItem* unk_14;
    u8 pad_18[0x4];
    s8 unk_1C;
};

struct Unk_MapEvent {
    u8 pad_0[0x4];
    Unk_MapRecord* unk_4;
    u8 pad_8[0x4];
    u16 unk_C;
};

struct Unk_MapSave {
    u8 pad_0[0x20400];
    u8 unk_20400;
};

struct Unk_MapScene {
    u8 pad_0[0x1c];
    Unk_MapSave** unk_1C;
};

struct Unk_MapWork {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_MapWriter {
    u32 unk_0;
};

extern "C" {
void* f_DllField_00001048();
Unk_MapWork* f_DllField_000013E0(void*);
void f_DllField_000028A0(void*, u16, u16);
void f_DllField_00002CA8(Unk_MapWriter*, void*);
void f_DllField_00002CB8(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002CC8(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002CD8(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002CE8(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002CF8(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002D08(Unk_MapWriter*, Unk_MapItem*);
void f_DllField_00002D10(Unk_MapWriter*);
}

static inline void Close(Unk_MapRecord* record) {
    if (record->unk_14 != 0) {
        delete record->unk_14;
        record->unk_14 = 0;
    }
}

//! DllField:0x00096F7C f_DllField_00096F7C
extern "C" void f_DllField_00096F7C(Unk_MapEvent* event, Unk_MapScene* scene) {
    void* state = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    Unk_MapRecord* record = event->unk_4;
    f_DllField_000028A0(state, event->unk_C, record->unk_1C);
    if (record->unk_1C == 0) {
        Close(record);
        return;
    }
    Unk_MapWriter writer;
    f_DllField_00002CA8(&writer, &(*scene->unk_1C)->unk_20400);
    switch (record->unk_8) {
    case 0:
        f_DllField_00002CB8(&writer, record->unk_14);
        break;
    case 1:
        f_DllField_00002CC8(&writer, record->unk_14);
        break;
    case 2:
        f_DllField_00002CD8(&writer, record->unk_14);
        break;
    case 3:
        f_DllField_00002CE8(&writer, record->unk_14);
        break;
    case 4:
        f_DllField_00002CF8(&writer, record->unk_14);
        break;
    case 5:
        f_DllField_00002D08(&writer, record->unk_14);
        break;
    }
    Close(record);
    f_DllField_00002D10(&writer);
}

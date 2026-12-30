// file: src/main/unsorted/f_DllField_0004DF8C__DllField_0x0004DF8C.cpp
#include "types.h"
//! DllField:0x0004DF8C f_DllField_0004DF8C
// Script command: asks for the state of the Pokedex by the name of a part. All names are guesses.
struct Unk_Script;
struct Unk_Text {
    char text[8];
};
struct Unk_ZukanRow {
    u32 key;
    u32 value;
    void Set(u32 newKey, u32 newValue) {
        key = newKey;
        value = newValue;
    }
    void SetKey(u32 newKey) { key = newKey; }
};
struct Unk_ZukanEntry {
    u16 number;
    u16 form;
    u32 value;
    u32 GetKey() const { return number << 16 | form; }
};
struct Unk_Context {
    u8 pad_0[0xC];
    void* game;
};
struct Unk_ScriptArgs {
    u32 unk_0;
    s32 name;
    s32 rows;
    s32 max;
    s32 isShown;
};
extern "C" void f_DllField_00000330(u32, u32, u32);
struct Unk_ZukanWork {
    u8 pad_0[0x11];
    u8 isLoaded;
    u8 pad_12[0xA];
    s32 count;
    Unk_ZukanEntry entries[0x20];
    s32 GetCount() {
        if (isLoaded != 1) {
            f_DllField_00000330(0, 0, 0);
        }
        return count;
    }
    Unk_ZukanEntry* Get(s32 at) {
        if (isLoaded != 1) {
            f_DllField_00000330(0, 0, 0);
        }
        if (at < count && entries[at].number != 0) {
            return &entries[at];
        }
        return 0;
    }
};
extern "C" {
void f_DllField_000022E8(Unk_Script* script, s32 at, void* out);
void f_DllField_000022F0(Unk_Text* text, const void* name, u32 a2, u32 size);
Unk_Context* f_DllField_00001048();
void* f_DllField_00000278(u32 id);
void f_DllField_000022F8(Unk_ZukanWork* work, void* heap, void* game, u32 a3);
bool f_DllField_00002308(Unk_Text* text, const char* name);
bool f_DllField_00002540(Unk_ZukanWork* work, u32 a1);
void f_DllField_00002318(Unk_ZukanWork* work);
s32 f_DllField_00002548(Unk_ZukanWork* work, u32 kind, bool isShown);
s32 f_DllField_00002550(Unk_ZukanWork* work, u32 kind, bool isShown);
}
struct Unk_ZukanReader : Unk_ZukanWork {
    ~Unk_ZukanReader() {
        f_DllField_00002318(this);
    }
};
static void Write(u32& key, u32& value, u32 newKey, const u32& newValue) {
    key = newKey;
    value = newValue;
}
extern "C" s32 f_DllField_0004DF8C(Unk_Script* script, const Unk_ScriptArgs* args) {
    s32 max = args->max;
    Unk_ZukanRow* rows = 0;
    bool isShown = args->isShown != 0;
    f_DllField_000022E8(script, args->name, &rows);
    Unk_Text text;
    f_DllField_000022F0(&text, rows, 0, sizeof(text));
    f_DllField_000022E8(script, args->rows, &rows);
    Unk_Context* context = f_DllField_00001048();
    Unk_ZukanReader reader;
    f_DllField_000022F8(&reader, f_DllField_00000278(8), context->game, 0);
    if (!f_DllField_00002308(&text, "all")) {
        if (f_DllField_00002540(&reader, 1)) {
            s32 count = reader.GetCount();
            for (s32 i = 0; i < count && i < max; i++) {
                const Unk_ZukanEntry* entry = reader.Get(i);
                if (entry == 0) {
                    f_DllField_00000330(0, 0, 0);
                    return 0;
                }
                Write(rows[i].key, rows[i].value, entry->GetKey(), entry->value);
            }
            return 1;
        }
    } else if (!f_DllField_00002308(&text, "zen")) {
        return f_DllField_00002548(&reader, 1, isShown);
    } else if (!f_DllField_00002308(&text, "chi_see")) {
        return f_DllField_00002548(&reader, 0, isShown);
    } else if (!f_DllField_00002308(&text, "chi_get")) {
        return f_DllField_00002550(&reader, 0, isShown);
    }
    return 0;
}

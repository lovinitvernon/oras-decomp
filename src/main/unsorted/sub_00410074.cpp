#include "types.h"

// Writes a save buffer to its file; when there is no such file yet, makes it. All names are guesses.

class Unk_Heap {
public:
    virtual void* Alloc(u32 size, u32 alignment);
    virtual void Free(void* memory);
};

struct Unk_Context {
    Unk_Heap* heap;
};

struct Unk_Record {
    u8 pad_0[0x14];
    u16 unk_14;
};

struct Unk_Pair {
    Unk_Record* record;
    u32 size;
};

struct Unk_Save {
    Unk_Context* m_context;
    u8 unk_4;
    u8 pad_5[0x2F];
    void* m_buffer;
    u32 m_size;
    u32 unk_3C;
    Unk_Pair m_header;
};

class Unk_NewFile;

extern "C" {
void sub_00409CAC(Unk_NewFile* file, Unk_Context* context);
void sub_004099D4(Unk_NewFile* file, const u16* archive, const u16* path, const void* data, u32 size);
s8 sub_004C655C(const Unk_NewFile* file);
void sub_0014EA9C(Unk_NewFile* file);  // empty (the linker removed the call)
void sub_0040AEDC(Unk_Pair* header);
}

class Unk_NewFile {
public:
    Unk_NewFile(Unk_Context* context) { sub_00409CAC(this, context); }
    ~Unk_NewFile() { sub_0014EA9C(this); }

    s32 GetResult() const { return sub_004C655C(this); }

private:
    u32 unk_0;
    u32 unk_4;
    s8 m_result;
    u32 unk_C;
};

void sub_00410E8C(Unk_Record* record, u8 a1);
u32 sub_001003E8(const u16* text);  // the text's length
void sub_004155CC(void* to, u32 count, const u16* from);
s32 sub_00412B34(const u16* archive, void* path, u32 a2);

//! 0x00410074 sub_00410074
s32 sub_00410074(Unk_Save* save, const u16* archive, const u16* path, bool isCounted) {
    s32 result = 0;
    if (save->m_buffer != 0) {
        sub_00410E8C(save->m_header.record, save->unk_4);
        sub_0040AEDC(&save->m_header);
        if (isCounted) {
            save->m_header.record->unk_14++;
        }
        u32 count = sub_001003E8(path) + 1;
        void* copy = save->m_context->heap->Alloc(count * sizeof(u16), 0x20);
        sub_004155CC(copy, count, path);
        result = sub_00412B34(archive, copy, 0);
        if (result == 0) {
            Unk_NewFile file(save->m_context);
            sub_004099D4(&file, archive, path, save->m_buffer, save->m_size);
            result = file.GetResult();
        }
        if (copy != 0) {
            save->m_context->heap->Free(copy);
        }
    }
    return result;
}

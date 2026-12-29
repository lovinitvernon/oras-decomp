// file: src/DllField/field/subscreen/shared/f_DllField_00073838.cpp
#include "types.h"
// All struct, member and helper names are guesses; only the offsets are the game's.

//! DllField:0x00073838 f_DllField_00073838 set=fpreg
class Unk_Allocator {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual void* GetHeap();
};
extern "C" void* f_DllField_00001A28(u32 size, void* heap, u32 kind);
class t_DllField_000012C8 {
public:
    t_DllField_000012C8(void* heap, u32 file, u32 a);
    virtual ~t_DllField_000012C8();
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllField_00001A28(size, heap, 1); }
    u8 unk_4[0x74];
};
struct Unk_FileKey { u32 file; u32 number; };
struct Unk_Picture {
    Unk_FileKey key;
    void* m_data;
    u32 m_size;
    u32 m_picture;
};
struct Unk_BagParam {
    u8 unk_0;
    Unk_FileKey key;
    bool unk_C;
    void* unk_10;
    Unk_Allocator* unk_14;
    Unk_Allocator* unk_18;
    u32 unk_1C;
    void** unk_20;
    u32* unk_24;
    Unk_BagParam() : unk_0(0x10), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};
struct Unk_PictureWork { void* m_pictures; void* m_heap; Unk_Allocator* m_allocator; u32 unk_C; void* m_target; };
struct Unk_PictureGame { u8 pad_0[0x14]; void* unk_14; };
struct Unk_PictureStore {
    u32 unk_0;
    Unk_PictureWork* m_work;
    Unk_PictureGame* m_game;
    Unk_Picture m_rows[7];
};
extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000004F0(void* a0);
bool f_DllField_000029F8(void* files, u32 file);
void f_DllField_00001988(void* a0, void* a1, u32 a2, u32 a3);
bool f_DllField_00001358(void* a0, const Unk_BagParam* a1);
u32 f_DllField_00003F68(void* pictures, void* target, t_DllField_000012C8* source, u32 number, bool b, u32 c);
}
static void Prepare(Unk_PictureStore* self, void* files, const Unk_FileKey& key) {
    if (!f_DllField_000029F8(files, key.file)) {
        f_DllField_00001988(files, self->m_work->m_heap, key.file, 0);
    }
}
extern "C" void f_DllField_00073838(Unk_PictureStore* self, Unk_FileKey key, bool later) {
    for (u32 i = 0; i < 7; i++) {
        if (self->m_rows[i].key.file == key.file && self->m_rows[i].key.number == key.number) {
            return;
        }
    }
    Unk_Picture* picture = 0;
    for (u32 i = 0; i < 7; i++) {
        if (self->m_rows[i].key.file == 0xffffffff) {
            picture = &self->m_rows[i];
            break;
        }
    }
    if (picture == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    picture->key = key;
    if (later) {
        void* files = f_DllField_000004F0(self->m_game->unk_14);
        Prepare(self, files, key);
        Unk_BagParam param;
        param.key = key;
        param.unk_C = true;
        Unk_PictureWork* const& work = self->m_work;
        param.unk_10 = work->m_allocator->GetHeap();
        param.unk_14 = work->m_allocator;
        param.unk_18 = work->m_allocator;
        param.unk_1C = 0x80;
        param.unk_20 = &picture->m_data;
        param.unk_24 = &picture->m_size;
        if (!f_DllField_00001358(files, &param)) {
            f_DllField_00000330(0, 0, 0);
        }
    } else {
        t_DllField_000012C8* source = new (self->m_work->m_heap) t_DllField_000012C8(self->m_work->m_heap, picture->key.file, 1);
        picture->m_picture = f_DllField_00003F68(self->m_work->m_pictures, self->m_work->m_target, source, key.number, 1, 0);
        if (source != 0) {
            delete source;
        }
        picture->m_data = 0;
    }
}

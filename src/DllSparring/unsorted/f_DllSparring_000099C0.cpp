// file: src/main/unsorted/f_DllSparring_000099C0__DllSparring_0x000099C0.cpp
#include "types.h"

// Every name here is a guess, made from how the code uses the values.
// gfl::grp::g3d::H3dResource, named by the module's import stub of its constructor
class t_DllSparring_00000720 {
public:
    t_DllSparring_00000720();
    virtual ~t_DllSparring_00000720();
    u8 unk_4[0x48];
};

typedef t_DllSparring_00000720 Resource;

struct Heaps {
    void* unk_0;
    void* heap;
    void* GetHeap() const { return heap; }
};

struct FileId {
    s32 first;
    s32 second;
};

struct FilePair {
    Resource* first;
    Resource* second;
};

struct Slot {
    s32 id;
    Resource* model;
    s32 count;
    FilePair* files;
};

struct Cache {
    Heaps* heaps;
    Heaps* files;
    void* archive;
    Slot* slots;
    s32 count;
};

extern "C" void* f_DllSparring_00000180(u32 size, void* heap);
extern "C" void* f_DllSparring_00000188(u32 size, void* heap);
extern "C" void f_DllSparring_00000728(Resource* to, void* files, void* heap, void* archive, u32 id, bool kind);
extern "C" void f_DllSparring_00000730(Resource* to, Heaps* heaps, Heaps* files, u32 flag, bool other);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSparring_00000180(size, heap); }

//! DllSparring:0x000099C0 f_DllSparring_000099C0 set=fpreg
extern "C" s32 f_DllSparring_000099C0(Cache* me, s32 id, s32 count, const FileId* ids) {
    s32 i = 0;
    bool main = true;
    for (; i < me->count; i++) {
        if (me->slots[i].id == id) {
            return i;
        }
        if (me->slots[i].id == -1) {
            me->slots[i].id = id;
            me->slots[i].model = new (me->heaps->GetHeap()) Resource;
            f_DllSparring_00000728(me->slots[i].model, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, id, 1);
            f_DllSparring_00000730(me->slots[i].model, me->heaps, me->files, 0, main);
            me->slots[i].count = count;
            if (count != 0) {
                me->slots[i].files = static_cast<FilePair*>(f_DllSparring_00000188(count * sizeof(FilePair), me->heaps->GetHeap()));
                for (s32 at = 0; at < count; at++) {
                    me->slots[i].files[at].first = 0;
                    me->slots[i].files[at].second = 0;
                    if (ids[at].first != -1) {
                        me->slots[i].files[at].first = new (me->heaps->GetHeap()) Resource;
                        f_DllSparring_00000728(me->slots[i].files[at].first, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, ids[at].first, 1);
                        f_DllSparring_00000730(me->slots[i].files[at].first, me->heaps, me->files, 0, 0);
                    }
                    if (ids[at].second != -1) {
                        me->slots[i].files[at].second = new (me->heaps->GetHeap()) Resource;
                        f_DllSparring_00000728(me->slots[i].files[at].second, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, ids[at].second, 1);
                        f_DllSparring_00000730(me->slots[i].files[at].second, me->heaps, me->files, 0, 0);
                    }
                }
            }
            return i;
        }
    }
    return i;
}

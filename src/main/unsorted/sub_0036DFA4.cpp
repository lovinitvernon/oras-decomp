// file: src/main/unsorted/sub_0036DFA4__0x0036DFA4.cpp
#include "types.h"
// ArcFileReadThreadStatic is the game's name; every other name and the fields are guesses.

//! 0x0036DFA4 sub_0036DFA4 set=fpreg
struct Unk_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 GetAlign();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_Heap* GetLowerHeap();
};
extern "C" void* sub_0012BB30(Unk_Heap* heap, u32 size, s32 align, u32 a3);
static void* Alloc(Unk_Heap* heap, u32 size) {
    return sub_0012BB30(heap, size, heap->GetAlign(), 1);
}
struct Unk_ArcFile {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 count; // 0xC
};
struct Unk_ReadRequest {
    u8 priority;
    u8 pad_1[3];
    u32 id;           // 0x4
    u32 unk_8;
    u8 kind;          // 0xC
    u8 pad_D[3];
    Unk_Heap* heap;   // 0x10
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};
struct Unk_ReadParam {
    Unk_ReadParam() : kind(0) {}
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 kind; // 0x10
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};
class t_0014E424 {
public:
    t_0014E424(Unk_Heap* heap, u32 stackSize, u32 a2);
    virtual ~t_0014E424();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 pad_4[0x24];
};
namespace gfl {
namespace fs {
class ArcFileReadThreadStatic : public t_0014E424 {
public:
    static void* operator new(u32 size, Unk_Heap* heap) {
        return Alloc(heap, size);
    }
    static void operator delete(void* memory);
    ArcFileReadThreadStatic(Unk_Heap* heap, const Unk_ReadParam& param) : t_0014E424(heap, 0x1000, 0), m_param(param) {}
    virtual ~ArcFileReadThreadStatic();
    virtual void vf3();
    Unk_ReadParam m_param; // 0x28
};
}
}
typedef gfl::fs::ArcFileReadThreadStatic Unk_Thread;
struct Unk_Job {
    Unk_Job() : thread(0), core(0x10), priority(0x10), id(0), owner(0), file(0) {}
    Unk_Thread* thread;
    u8 core;
    u8 priority;
    u32 id;
    void* owner;
    Unk_ArcFile* file;
};
struct Unk_FileManager {
    u8 pad_0[0xC];
    u32 count;    // 0xC
    u32 capacity; // 0x10
    u8 pad_14[0xC];
    u8 lock[4];   // 0x20
    Unk_Heap* heap; // 0x24
    u8 core;        // 0x28
};
struct Unk_Assert {
    u8 pad_0[0x6C];
    void (*report)(const char* message);
};
extern "C" {
extern Unk_Assert data_006173F0;
extern const char data_005A55FC[];
Unk_ArcFile* sub_0012F9EC(Unk_FileManager* self, u32 id);
bool sub_003A7B9C(Unk_FileManager* self, const Unk_Job* job);
}
static inline void Stop() {
    while (true) {
        if (data_006173F0.report != 0) {
            data_006173F0.report(data_005A55FC);
        }
    }
}
extern "C" bool sub_0036DFA4(Unk_FileManager* self, const Unk_ReadRequest* request) {
    if (request->unk_18 == 0 || request->unk_1C == 0 || (request->kind == 1 && request->unk_14 == 0)) {
        return false;
    }
    Unk_ArcFile* file = sub_0012F9EC(self, request->id);
    if (file == 0 || self->capacity <= self->count) {
        return false;
    }
    Unk_ReadParam param;
    param.unk_0 = request->unk_18;
    param.unk_4 = request->unk_1C;
    param.unk_8 = file->unk_4;
    param.unk_C = request->unk_8;
    param.kind = request->kind;
    param.unk_14 = file->unk_8;
    param.unk_18 = request->unk_14;
    param.unk_1C = request->unk_20;
    Unk_Thread* thread;
    if (request->heap != 0) {
        thread = new (request->heap) Unk_Thread(request->heap, param);
    } else {
        Unk_Heap* heap = self->heap->GetLowerHeap();
        thread = new (heap) Unk_Thread(heap, param);
    }
    Unk_Job job;
    job.thread = thread;
    job.core = self->core;
    job.priority = request->priority;
    job.id = request->unk_18;
    job.owner = self->lock;
    job.file = file;
    if (!sub_003A7B9C(self, &job)) {
        Stop();
    }
    file->count++;
    return true;
}

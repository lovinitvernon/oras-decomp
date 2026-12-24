#include "types.h"

// Small steps of the bought-in movie player (mw::mo and MoLive): files, buffers, queues, streams.
// Every name is a guess, except the addresses.

struct Unk_MovieObject {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Unk_MovieSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Seek(long long position, u32 a);
};

struct Unk_MovieFile {
    long long m_readPosition;
    long long unk_8;
    long long m_size;
    long long m_position;
    u8 pad_20[0x18];
    Unk_MovieSource* m_source;
    u32 unk_3C;
    u8 m_lock[0xC];
    void* m_event;
};

struct Unk_MovieMemory {
    u8* m_data;
    u32 m_size;
    u32 m_position;
    u32 unk_C;
};

struct Unk_MovieLayout {
    s32 unk_0;
    u32 unk_4;
};

struct Unk_MovieLayoutData {
    u8 unk_0;
    u8 unk_1;
    u16 unk_2;
};

struct Unk_MovieReaderCalls {
    void* (*unk_0)(void* handle, void* a);
    void* (*unk_4)(void* handle);
    void* (*unk_8)(void* handle, void* a);
    void* (*unk_C)(void* handle, void* a);
};

struct Unk_MovieReader {
    void* unk_0;
    void* m_handle;
    Unk_MovieReaderCalls* m_calls;
};

struct Unk_MoviePacket {
    u8 pad_0[0x11];
    bool unk_11;
};

struct Unk_MovieQueueEntry {
    void* unk_0;
    Unk_MoviePacket* m_packet;
    void* unk_8;
    void* unk_C;
};

struct Unk_MovieQueue {
    u8 pad_0[0x30];
    Unk_MovieQueueEntry* m_entries;
    u32 m_capacity;
    s32 m_count;
    u32 m_first;
};

struct Unk_MovieNode {
    Unk_MovieNode* m_left;
    Unk_MovieNode* m_right;
    Unk_MovieNode* m_parent;
    u8 m_level;
};

struct Unk_MovieTree {
    Unk_MovieNode* m_root;
    Unk_MovieNode m_nil;
    Unk_MovieNode* unk_14;
    Unk_MovieNode* unk_18;
    u32 unk_1C;
    void (*m_free)(Unk_MovieTree* self, Unk_MovieNode* node);
};

struct Unk_MovieAllocator {
    virtual void* Allocate(u32 size);
    virtual void Free(void* memory);
    virtual void vf2();
    virtual void vf3(Unk_MovieObject* object);
};

struct Unk_MovieLinked {
    Unk_MovieAllocator* m_allocator;
    Unk_MovieObject* m_object;
    Unk_MovieLinked* m_next;
    Unk_MovieLinked* m_previous;
};

struct Unk_MovieLinkedArray {
    u32 unk_0;
    Unk_MovieLinked* m_entries;
};

typedef void* (*Unk_MovieAllocate)(u32 size);
typedef void (*Unk_MovieFree)(void* memory);

struct Unk_MovieMemoryCalls {
    Unk_MovieAllocate m_allocate;
    Unk_MovieFree m_free;
};

struct Unk_MoviePlayerCalls {
    u32 unk_0;
    void (*unk_4)(void*);
    Unk_MovieFree m_free;
};

struct Unk_MovieTiming {
    u8 pad_0[0x18];
    u32 unk_18;

    u32 Get() const { return unk_18; }
};

struct Unk_MovieBig {
    u8 pad_0[0x141C];
    Unk_MovieTiming unk_141C;
};

struct Unk_MovieHandle {
    void* unk_0;
    Unk_MovieBig* unk_4;
};

struct Unk_MovieTrack {
    u8 pad_0[0x10];
    Unk_MovieQueue* m_queue;
};

struct Unk_MovieBuffers {
    void* unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    void* unk_10;
};

struct Unk_MoviePair {
    void* unk_0;
    void* unk_4;
};

struct Unk_MoviePresentation {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_MovieThread {
    u8 pad_0[0x10];
    bool m_isStopped;
    u8 pad_11[0xF];
    u8 m_event[4];
};

struct Unk_MovieStream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool IsEqual(const Unk_MovieStream* other);
    u32 m_type;
    u32 unk_8;
    Unk_MovieAllocator* m_allocator;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};

struct Unk_MovieHolder {
    u8 pad_0[0x24];
    Unk_MovieAllocator* unk_24;
};

typedef void* (*Unk_MovieMaker)(Unk_MovieAllocator* allocator, u32 id);

extern Unk_MovieMemoryCalls data_DllTitle_00022D78;
extern Unk_MovieMemoryCalls data_DllTitle_00022D80;
extern Unk_MovieMemoryCalls data_DllTitle_00022D88;
extern Unk_MoviePlayerCalls data_DllTitle_00022D94;

extern "C" {
void f_DllTitle_00000218(void* self);
void f_DllTitle_00000220(void* handle);
void f_DllTitle_00000428(void* event);
Unk_MovieTrack* f_DllTitle_0000E4C0(void* self);
bool f_DllTitle_0000E3F8(Unk_MovieQueue* self);
Unk_MovieStream* f_DllTitle_00010D40(Unk_MovieStream* self);
void f_DllTitle_00010BE4(void* self, u32 type, u32 a, Unk_MovieMaker maker);
void* f_DllTitle_00018CC8(Unk_MovieAllocator* allocator, u32 id);
void* f_DllTitle_00018F38(Unk_MovieAllocator* allocator, u32 id);
void* f_DllTitle_00018BBC(Unk_MovieAllocator* allocator, u32 id);
void* f_DllTitle_00018E74(Unk_MovieAllocator* allocator, u32 id);
void f_DllTitle_000152D8(Unk_MovieThread* self);
u32 f_DllTitle_0001AD70(void* self, u32 a, u32 b, u32 c);
u32 f_DllTitle_00019750(void* self);
}

struct Unk_LongPair {
    u32 m_low;
    u32 m_high;
};

extern "C" Unk_MoviePacket* f_DllTitle_0000E3D8(const Unk_MovieQueue* self);
extern "C" void f_DllTitle_0000E790(Unk_MovieTree* self, Unk_MovieNode* node);

static inline void Release(Unk_MovieLinked* self) {
    if (self->m_next == 0 || self->m_next == self) {
        if (self->m_object != 0) {
            self->m_allocator->Free(self->m_object);
        }
    } else {
        self->m_next->m_previous = self->m_previous;
        self->m_previous->m_next = self->m_next;
        self->m_next = 0;
        self->m_previous = 0;
    }
    self->m_object = 0;
}

//! DllTitle:0x0000D5B4 f_DllTitle_0000D5B4
extern "C" u32 f_DllTitle_0000D5B4(u32* a, u32* b, u32* c) {
    *a = 1;
    *b = 2;
    *c = 0;
    return 0;
}

//! DllTitle:0x0000D5DC f_DllTitle_0000D5DC
extern "C" void f_DllTitle_0000D5DC(Unk_MovieLayout* self, const Unk_MovieLayoutData* data) {
    self->unk_4 = data->unk_0;
    u16 value = data->unk_2;
    self->unk_0 = static_cast<s16>(value);
}

//! DllTitle:0x0000D5F4 f_DllTitle_0000D5F4
extern "C" long long f_DllTitle_0000D5F4(const Unk_MovieFile* self) {
    long long size = self->m_size;
    return size;
}

//! DllTitle:0x0000D5FC f_DllTitle_0000D5FC
extern "C" long long f_DllTitle_0000D5FC(const Unk_MovieMemory* self) {
    return self->m_size;
}

//! DllTitle:0x0000D608 f_DllTitle_0000D608
extern "C" long long f_DllTitle_0000D608(const Unk_MovieFile* self) {
    const Unk_LongPair& pair = reinterpret_cast<const Unk_LongPair&>(self->m_position);
    return static_cast<long long>(static_cast<unsigned long long>(pair.m_high) << 32 | pair.m_low);
}

//! DllTitle:0x0000D7DC f_DllTitle_0000D7DC
extern "C" long long f_DllTitle_0000D7DC(const Unk_MovieMemory* self) {
    return self->m_position;
}

//! DllTitle:0x0000D7E8 f_DllTitle_0000D7E8
extern "C" bool f_DllTitle_0000D7E8(const Unk_MovieMemory* self) {
    return self->m_position == self->m_size;
}

//! DllTitle:0x0000D7FC f_DllTitle_0000D7FC
extern "C" bool f_DllTitle_0000D7FC(Unk_MovieMemory* self, long long position) {
    if (self->m_size < position) {
        return false;
    }
    self->m_position = position;
    return true;
}

//! DllTitle:0x0000D82C f_DllTitle_0000D82C
extern "C" bool f_DllTitle_0000D82C(const Unk_MovieMemory* self, u8** out) {
    if (self->m_size == self->m_position) {
        return false;
    }
    *out = self->m_data + self->m_position;
    return true;
}

//! DllTitle:0x0000D858 f_DllTitle_0000D858
extern "C" bool f_DllTitle_0000D858(Unk_MovieMemory* self, u32 size) {
    if (self->m_size - self->m_position < size) {
        return false;
    }
    self->unk_C = size;
    return true;
}

//! DllTitle:0x0000D8D4 f_DllTitle_0000D8D4
extern "C" bool f_DllTitle_0000D8D4(Unk_MovieMemory* self, u32 size) {
    if (self->m_size - self->m_position < size) {
        return false;
    }
    self->m_position += size;
    return true;
}

//! DllTitle:0x0000DBA8 f_DllTitle_0000DBA8
extern "C" void* f_DllTitle_0000DBA8(Unk_MovieReader* self, void* a) {
    return self->m_calls->unk_0(self->m_handle, a);
}

//! DllTitle:0x0000DBC0 f_DllTitle_0000DBC0
extern "C" void* f_DllTitle_0000DBC0(Unk_MovieReader* self, void* a) {
    return self->m_calls->unk_C(self->m_handle, a);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x0000DBD0 f_DllTitle_0000DBD0 set=fpreg
extern "C" void* f_DllTitle_0000DBD0(Unk_MovieReader* self, void* a, void** out) {
    *out = self->m_calls->unk_4(self->m_handle);
    return self->m_calls->unk_8(self->m_handle, a);
}

//! DllTitle:0x0000DC38 f_DllTitle_0000DC38
extern "C" void f_DllTitle_0000DC38(void* self, void* a) {
    void* argument = a;
    data_DllTitle_00022D94.unk_4(argument);
}

//! DllTitle:0x0000E3D8 f_DllTitle_0000E3D8
extern "C" Unk_MoviePacket* f_DllTitle_0000E3D8(const Unk_MovieQueue* self) {
    u32 index = self->m_first;
    u32 capacity = self->m_capacity;
    if (index >= capacity) {
        index -= capacity;
    }
    const Unk_MovieQueueEntry* entry = &self->m_entries[index];
    return entry->m_packet;
}

//! DllTitle:0x0000E790 f_DllTitle_0000E790
extern "C" void f_DllTitle_0000E790(Unk_MovieTree* self, Unk_MovieNode* node) {
    if (node != &self->m_nil) {
        f_DllTitle_0000E790(self, node->m_left);
        f_DllTitle_0000E790(self, node->m_right);
        self->m_free(self, node);
    }
}

//! DllTitle:0x0000F008 f_DllTitle_0000F008
extern "C" u32 f_DllTitle_0000F008(u32 capacity, u32 needed) {
    if (needed < 8) {
        return 16;
    }
    if (needed >= 0x400) {
        return (needed + 0x3FF) & ~0x3FF;
    }
    return needed < capacity * 2 ? capacity * 2 : needed;
}

//! DllTitle:0x0000F03C f_DllTitle_0000F03C
extern "C" Unk_MovieLinked* f_DllTitle_0000F03C(Unk_MovieLinked* self) {
    if (self->m_next == 0 || self->m_next == self) {
        if (self->m_object != 0) {
            self->m_object->vf0();
            self->m_allocator->Free(self->m_object);
        }
    } else {
        self->m_next->m_previous = self->m_previous;
        self->m_previous->m_next = self->m_next;
        self->m_next = 0;
        self->m_previous = 0;
    }
    self->m_object = 0;
    return self;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x000116FC f_DllTitle_000116FC set=fpreg
extern "C" void f_DllTitle_000116FC(Unk_MovieLinkedArray* self, u32 first, u32 last) {
    Unk_MovieLinked* entry = &self->m_entries[first];
    Unk_MovieLinked* end = &self->m_entries[last];
    while (entry < end) {
        Release(entry++);
    }
}

//! DllTitle:0x0001248C f_DllTitle_0001248C
extern "C" void f_DllTitle_0001248C(Unk_MoviePair* memory) {
    if (data_DllTitle_00022D78.m_free == 0 || memory == 0) {
        return;
    }
    Unk_MoviePair* buffers = memory;
    if (buffers->unk_4 != 0) {
        data_DllTitle_00022D78.m_free(buffers->unk_4);
    }
    data_DllTitle_00022D78.m_free(buffers->unk_0);
    data_DllTitle_00022D78.m_free(buffers);
}

//! DllTitle:0x000124E0 f_DllTitle_000124E0
extern "C" void f_DllTitle_000124E0(void* memory) {
    if (data_DllTitle_00022D88.m_free != 0 && memory != 0) {
        Unk_MovieBuffers* buffers = static_cast<Unk_MovieBuffers*>(memory);
        void* data = buffers->unk_10;
        if (data != 0) {
            data_DllTitle_00022D88.m_free(data);
        }
        data_DllTitle_00022D88.m_free(buffers);
    }
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00012608 f_DllTitle_00012608 set=fpreg
extern "C" u32 f_DllTitle_00012608(Unk_MovieHandle* handle) {
    if (handle == 0) {
        return 1;
    }
    Unk_MovieTrack* track = f_DllTitle_0000E4C0(handle->unk_4);
    if (track == 0 || track->m_queue == 0) {
        return 0xE;
    }
    Unk_MovieQueue* queue = track->m_queue;
    s32 count = queue->m_count;
    for (s32 i = 0; i < count; i++) {
        if (!f_DllTitle_0000E3F8(queue)) {
            return 0x14;
        }
    }
    return 0;
}

//! DllTitle:0x00012674 f_DllTitle_00012674
extern "C" u32 f_DllTitle_00012674(Unk_MovieHandle* handle, u32* out) {
    if (handle == 0) {
        return 1;
    }
    *out = handle->unk_4->unk_141C.Get();
    return 0;
}

//! DllTitle:0x0001269C f_DllTitle_0001269C
extern "C" u32 f_DllTitle_0001269C(Unk_MovieHandle* handle) {
    if (handle == 0) {
        return 1;
    }
    Unk_MovieTrack* track = f_DllTitle_0000E4C0(handle->unk_4);
    if (track == 0 || track->m_queue == 0) {
        return 0xE;
    }
    return !f_DllTitle_0000E3F8(track->m_queue) ? 0x14 : 0;
}

//! DllTitle:0x00013E94 f_DllTitle_00013E94
extern "C" bool f_DllTitle_00013E94(Unk_MoviePresentation* self, u32 a, u32 b, u32 c) {
    if (a == 0) {
        return false;
    }
    self->unk_4 = a;
    self->unk_8 = b;
    self->unk_C = c;
    return true;
}

//! DllTitle:0x00014008 f_DllTitle_00014008
extern "C" void f_DllTitle_00014008(void* self, Unk_MovieAllocator* allocator, Unk_MovieObject* object) {
    if (object != 0) {
        object->vf0();
        allocator->vf3(object);
    }
}

//! DllTitle:0x00014044 f_DllTitle_00014044
extern "C" void f_DllTitle_00014044(void* self, Unk_MovieAllocator* allocator, Unk_MovieObject* object) {
    if (object != 0) {
        object->vf0();
        allocator->vf3(object);
    }
}

//! DllTitle:0x00014080 f_DllTitle_00014080
extern "C" void f_DllTitle_00014080(Unk_MovieThread* self) {
    for (;;) {
        f_DllTitle_00000428(self->m_event);
        if (self->m_isStopped == true) {
            break;
        }
        f_DllTitle_000152D8(self);
    }
}

//! DllTitle:0x00015D64 f_DllTitle_00015D64
extern "C" void** f_DllTitle_00015D64(void** self) {
    if (*self != 0) {
        f_DllTitle_00000220(*self);
        *self = 0;
    }
    return self;
}

//! DllTitle:0x00015D8C f_DllTitle_00015D8C
extern "C" void** f_DllTitle_00015D8C(void** self) {
    f_DllTitle_00000218(self);
    if (*self != 0) {
        f_DllTitle_00000220(*self);
        *self = 0;
    }
    return self;
}

//! DllTitle:0x00018C7C f_DllTitle_00018C7C
extern "C" void f_DllTitle_00018C7C(Unk_MovieStream* self) {
    Unk_MovieStream* stream = f_DllTitle_00010D40(self);
    stream->m_allocator->Free(stream);
}

//! DllTitle:0x00018D9C f_DllTitle_00018D9C
extern "C" void f_DllTitle_00018D9C(Unk_MovieStream* self) {
    Unk_MovieStream* stream = f_DllTitle_00010D40(self);
    stream->m_allocator->Free(stream);
}

//! DllTitle:0x00018E0C f_DllTitle_00018E0C
extern "C" void f_DllTitle_00018E0C(void* self) {
    f_DllTitle_00010BE4(self, 1, 1, f_DllTitle_00018CC8);
    f_DllTitle_00010BE4(self, 3, 1, f_DllTitle_00018F38);
    f_DllTitle_00010BE4(self, 2, 1, f_DllTitle_00018BBC);
    f_DllTitle_00010BE4(self, 4, 1, f_DllTitle_00018E74);
}

//! DllTitle:0x00018EC8 f_DllTitle_00018EC8
extern "C" s32 f_DllTitle_00018EC8(Unk_MovieStream* self, const u8* data, u32 size) {
    if (size == 0) {
        return -1;
    }
    self->unk_14 = *data++;
    size--;
    if (size == 0) {
        return -1;
    }
    self->unk_18 = *data;
    return 2;
}

//! DllTitle:0x00018EF8 f_DllTitle_00018EF8
extern "C" void f_DllTitle_00018EF8(Unk_MovieStream* self) {
    Unk_MovieStream* stream = f_DllTitle_00010D40(self);
    stream->m_allocator->Free(stream);
}

//! DllTitle:0x000190D0 f_DllTitle_000190D0
extern "C" void f_DllTitle_000190D0(Unk_MovieStream* self) {
    Unk_MovieStream* stream = f_DllTitle_00010D40(self);
    stream->m_allocator->Free(stream);
}

//! DllTitle:0x0001B76C f_DllTitle_0001B76C
extern "C" s32 f_DllTitle_0001B76C(Unk_MovieStream* self, const u8* data, u32 size) {
    if (size == 0) {
        return -1;
    }
    self->unk_14 = *data;
    return 1;
}

//! DllTitle:0x0001B784 f_DllTitle_0001B784
extern "C" void f_DllTitle_0001B784(Unk_MovieStream* self) {
    Unk_MovieStream* stream = f_DllTitle_00010D40(self);
    if (stream != 0) {
        stream->m_allocator->Free(stream);
    }
}

//! DllTitle:0x0001B920 f_DllTitle_0001B920
extern "C" long long f_DllTitle_0001B920(const Unk_MovieFile* self) {
    long long position = 0;
    position = self->unk_8;
    return position;
}

//! DllTitle:0x0001BEE0 f_DllTitle_0001BEE0
extern "C" bool f_DllTitle_0001BEE0(void* self, Unk_MovieStream* a, const Unk_MovieStream* b) {
    if (a->m_type != b->m_type) {
        return false;
    }
    return a->IsEqual(b);
}

//! DllTitle:0x0001C8BC f_DllTitle_0001C8BC
extern "C" bool f_DllTitle_0001C8BC(Unk_MoviePair** out) {
    if (data_DllTitle_00022D80.m_allocate == 0 || data_DllTitle_00022D80.m_free == 0) {
        return false;
    }
    Unk_MoviePair* buffers = static_cast<Unk_MoviePair*>(data_DllTitle_00022D80.m_allocate(sizeof(Unk_MoviePair)));
    if (buffers == 0) {
        return false;
    }
    buffers->unk_0 = 0;
    buffers->unk_4 = 0;
    *out = buffers;
    return true;
}

//! DllTitle:0x0001CFA0 f_DllTitle_0001CFA0
extern "C" u32 f_DllTitle_0001CFA0(Unk_MovieHandle* handle, u32 a, u32 b) {
    if (handle == 0) {
        return 1;
    }
    if (!f_DllTitle_0001AD70(handle->unk_4, a, b, 0)) {
        return 0x13;
    }
    return !f_DllTitle_00019750(handle->unk_4) ? 9 : 0;
}

//! DllTitle:0x0001D0D0 f_DllTitle_0001D0D0
extern "C" void f_DllTitle_0001D0D0(void (*call)(void*), void** argument) {
    call(*argument);
}

//! DllTitle:0x0001D0DC f_DllTitle_0001D0DC
extern "C" void f_DllTitle_0001D0DC(void (*call)(void*), void** argument) {
    call(*argument);
}

//! DllTitle:0x0001D0E8 f_DllTitle_0001D0E8
extern "C" void f_DllTitle_0001D0E8(void (*call)(void*), void** argument) {
    call(*argument);
}

//! DllTitle:0x0001D0F4 f_DllTitle_0001D0F4
extern "C" void f_DllTitle_0001D0F4(void (*call)(void*), void** argument) {
    call(*argument);
}

//! DllTitle:0x0001D5D8 f_DllTitle_0001D5D8
extern "C" void f_DllTitle_0001D5D8(Unk_MovieHolder* self, void* memory) {
    self->unk_24->Free(memory);
}

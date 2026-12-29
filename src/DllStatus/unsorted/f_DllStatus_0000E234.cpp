// file: src/main/unsorted/f_DllStatus_0000E234__DllStatus_0x0000E234.cpp
#include "types.h"

// Makes the objects that the status screen shares while it is open. All names are guesses.

struct Unk_Shared {
    u32 unk_0;
    void* heap;
    void* unk_8;
    void* unk_C;
    void* unk_10;
};
struct Unk_Game {
    u8 pad_0[0x1C];
    u8** unk_1C;
};
struct Unk_Sizes {
    u32 unk_0;
    u32 unk_4;
};

extern "C" {
void f_DllStatus_00000B90(void*, u32, u32, u32, u32);
Unk_Game* f_DllStatus_00000910();
void* f_DllStatus_00000B98(Unk_Game* game);
void f_DllStatus_00000BA0(void*, void*);
void f_DllStatus_00000BA8(void*, void*);
void* f_DllStatus_000002F8(u32 size, void* heap);
const void* f_DllStatus_00000BC0(u32 kind);
void* f_DllStatus_00000918(Unk_Game* game);
extern Unk_Shared data_DllStatus_00000000;
extern const Unk_Sizes data_DllStatus_00010000;
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllStatus_000002F8(size, heap); }

class t_DllStatus_00000BB0 {
public:
    t_DllStatus_00000BB0(void* a, void* b, u32 c);
    u8 pad_0[0x6C];
};
class t_DllStatus_00000BB8 {
public:
    t_DllStatus_00000BB8(const u32* size, void* a, void* b);
    u8 pad_0[4];
};
class t_DllStatus_00000BC8 {
public:
    t_DllStatus_00000BC8(const void* archive, u32 file, void* heap, u8 a, u32 b);
    u8 pad_0[0x28];
};
class t_DllStatus_00000BD8 {
public:
    t_DllStatus_00000BD8(void* heap, void* a, u32 b);
    u8 pad_0[0x20];
};
class t_DllStatus_00000BD0 {
public:
    t_DllStatus_00000BD0(void* heap);
    u8 pad_0[0x28];
};
class t_DllStatus_00000BE8 {
public:
    t_DllStatus_00000BE8(void* heap, void* a, u32 b, void* c);
    u8 pad_0[0x1C];
};
class t_DllStatus_00000BF8 {
public:
    t_DllStatus_00000BF8(void* heap);
    u8 pad_0[0x28];
};
struct Unk_Parts {
    void* unk_0;
    t_DllStatus_00000BB0* unk_4;
    t_DllStatus_00000BB8* unk_8;
    t_DllStatus_00000BC8* unk_C;
    t_DllStatus_00000BC8* unk_10;
    t_DllStatus_00000BC8* unk_14;
    t_DllStatus_00000BC8* unk_18;
    t_DllStatus_00000BC8* unk_1C;
    t_DllStatus_00000BD0* unk_20;
    t_DllStatus_00000BD8* unk_24;
    t_DllStatus_00000BE8* unk_28;
    t_DllStatus_00000BF8* unk_2C;
    u8* unk_30;
};
extern "C" {
void f_DllStatus_00000BE0(t_DllStatus_00000BD0*, t_DllStatus_00000BD8*);
void f_DllStatus_00000BF0(t_DllStatus_00000BE8*, void* heap, u32);
void f_DllStatus_00000C00(t_DllStatus_00000BF8*, void* heap);
void f_DllStatus_00000C08(void* heap, u32);
extern Unk_Parts data_DllStatus_00015530;
}

//! DllStatus:0x0000E234 f_DllStatus_0000E234 set=fpreg
static void Attach(Unk_Parts* parts, t_DllStatus_00000BD8* made) {
    parts->unk_24 = made;
    f_DllStatus_00000BE0(parts->unk_20, parts->unk_24);
}
extern "C" void f_DllStatus_0000E234() {
    f_DllStatus_00000B90(&data_DllStatus_00000000, 0x6D, 0x380000, 0x6E, 0x1400000);
    void* heap = data_DllStatus_00000000.heap;
    void* other = data_DllStatus_00000000.unk_8;
    void* first = data_DllStatus_00000000.unk_C;
    void* second = data_DllStatus_00000000.unk_10;
    Unk_Game* game = f_DllStatus_00000910();
    data_DllStatus_00015530.unk_0 = f_DllStatus_00000B98(game);
    f_DllStatus_00000BA0(data_DllStatus_00015530.unk_0, second);
    f_DllStatus_00000BA8(first, second);
    data_DllStatus_00015530.unk_4 = new (heap) t_DllStatus_00000BB0(first, second, 0);
    u32 size = data_DllStatus_00010000.unk_4;
    data_DllStatus_00015530.unk_8 = new (heap) t_DllStatus_00000BB8(&size, first, second);
    data_DllStatus_00015530.unk_C = new (heap) t_DllStatus_00000BC8(f_DllStatus_00000BC0(8), 0x4E, heap, 1, 5);
    data_DllStatus_00015530.unk_10 = new (heap) t_DllStatus_00000BC8(f_DllStatus_00000BC0(8), 0x40, heap, 1, 5);
    data_DllStatus_00015530.unk_14 = new (heap) t_DllStatus_00000BC8(f_DllStatus_00000BC0(8), 0x24, heap, 1, 5);
    data_DllStatus_00015530.unk_18 = new (heap) t_DllStatus_00000BC8(f_DllStatus_00000BC0(8), 0x10, heap, 1, 5);
    data_DllStatus_00015530.unk_1C = new (heap) t_DllStatus_00000BC8(f_DllStatus_00000BC0(8), 0x1C, heap, 1, 5);
    data_DllStatus_00015530.unk_20 = new (heap) t_DllStatus_00000BD0(heap);
    Attach(&data_DllStatus_00015530, new (heap) t_DllStatus_00000BD8(heap, f_DllStatus_00000918(game), 0x1B));
    data_DllStatus_00015530.unk_28 = new (heap) t_DllStatus_00000BE8(heap, other, 0x20, f_DllStatus_00000918(game));
    f_DllStatus_00000BF0(data_DllStatus_00015530.unk_28, heap, 1);
    data_DllStatus_00015530.unk_2C = new (heap) t_DllStatus_00000BF8(heap);
    f_DllStatus_00000C00(data_DllStatus_00015530.unk_2C, heap);
    data_DllStatus_00015530.unk_30 = *game->unk_1C + 0x13648;
    f_DllStatus_00000C08(heap, 2);
}

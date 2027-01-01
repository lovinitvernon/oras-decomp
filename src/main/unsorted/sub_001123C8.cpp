// file: src/main/unsorted/sub_001123C8__0x001123C8.cpp
#include "types.h"

// Opens the shared data of the personal tables and messages once at start-up. All names are guesses.
//! 0x001123C8 sub_001123C8 set=fpreg
struct Unk_Files {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    void* unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    void* unk_30;
    u8 pad_34[0x14];
    void* messages;
    u32 names[3];
};

extern "C" {
void sub_0011F094(void* heap, u32 file);
void sub_0011F170(void* heap, u32 file);
void sub_0011F508(void* heap, u32 file);
void sub_0011F1EC(void* heap, u32 file);
void sub_0011F2C0(void* heap, u32 file);
void* sub_001235A8(u32 size, void* heap);
u32 sub_00128858(void* archive);
u32 sub_0011CA10(void* archive, u32 at);
void* sub_0012BAFC(void* heap, u32 size);
void sub_00128B34(void* archive, u32 at, u32 from, u32 size, void* to);
void sub_0014EA9C(u32, u32, u32);
void sub_00139EB0(void* cache, u32 a, u32 b);
extern Unk_Files* data_00617A68;
}
inline void* operator new(u32 size, void* heap) throw() {
    return sub_001235A8(size, heap);
}

class t_0012B740 {
public:
    t_0012B740(u32 length, void* heap);
    u8 unk_0[0x10];
};
class t_0011EA50 {
public:
    t_0011EA50(void* file, u32 id, void* heap, u8 mode, u32 flags);
    u8 unk_0[0x28];
};
class t_0012BF74 {
public:
    t_0012BF74(void* heap);
    u8 unk_0[0xC];
};
class t_0011F318 {
public:
    t_0011F318(void* heap, u8 file);
    u8 unk_0[0xC];
};
class t_0012C088 {
public:
    t_0012C088();
    u8 unk_0[0x19C];
};
class t_0011F244 {
public:
    t_0011F244(void* heap, u32 file);
    u8 unk_0[0xC];
};
class t_0012BFB8 {
public:
    t_0012BFB8(void* heap);
    u8 unk_0[0xC];
};
class t_0011F394 {
public:
    t_0011F394(void* heap, u32 file);
    u8 unk_0[0x10];
};
class t_0012BFF4 {
public:
    t_0012BFF4(void* heap);
    u8 unk_0[0xC];
};
class t_0011F410 {
public:
    t_0011F410(void* heap, u32 file);
    u8 unk_0[0x10];
};
class t_0012C034 {
public:
    t_0012C034(void* heap);
    u8 unk_0[0xC];
};
class t_0011F48C {
public:
    t_0011F48C(void* heap, u32 file);
    u8 unk_0[0x10];
};
class t_00128E98 {
public:
    t_00128E98(void* heap, void* file, u32 mode);
    u8 unk_0[0x78];
};

struct Unk_Shared {
    t_0012B740* text;
    t_0011EA50* messages[3];
    t_0011F318* unk_10;
    t_0012BF74* unk_14;
    t_0012BF74* unk_18;
    t_0012C088* unk_1C;
    t_0011F244* unk_20;
    t_0012BFB8* unk_24;
    t_0012BFB8* unk_28;
    t_0012BFB8* unk_2C;
    t_0011F394* unk_30;
    t_0012BFF4* unk_34;
    t_0011F410* unk_38;
    t_0012C034* unk_3C;
    t_0012C034* unk_40;
    t_0011F48C* unk_44;
    t_00128E98* archive;
    void* table;
    void* unk_50;
};
extern "C" Unk_Shared data_00617A04;

extern "C" void sub_001123C8(void* heap) {
    sub_0011F094(heap, data_00617A68->unk_0);
    sub_0011F170(heap, data_00617A68->unk_4);
    sub_0011F508(heap, data_00617A68->unk_8);
    sub_0011F1EC(heap, data_00617A68->unk_C);
    sub_0011F2C0(heap, data_00617A68->unk_10);
    data_00617A04.text = new (heap) t_0012B740(0x100, heap);
    data_00617A04.messages[0] = new (heap) t_0011EA50(data_00617A68->messages, data_00617A68->names[0], heap, 1, 5);
    data_00617A04.messages[1] = new (heap) t_0011EA50(data_00617A68->messages, data_00617A68->names[1], heap, 0, 5);
    data_00617A04.messages[2] = new (heap) t_0011EA50(data_00617A68->messages, data_00617A68->names[2], heap, 0, 5);
    data_00617A04.unk_14 = new (heap) t_0012BF74(heap);
    data_00617A04.unk_10 = new (heap) t_0011F318(heap, data_00617A68->unk_1C);
    data_00617A04.unk_1C = new (heap) t_0012C088();
    data_00617A04.unk_20 = new (heap) t_0011F244(heap, data_00617A68->unk_20);
    data_00617A04.unk_24 = new (heap) t_0012BFB8(heap);
    data_00617A04.unk_28 = new (heap) t_0012BFB8(heap);
    data_00617A04.unk_2C = new (heap) t_0012BFB8(heap);
    data_00617A04.unk_30 = new (heap) t_0011F394(heap, data_00617A68->unk_24);
    data_00617A04.unk_34 = new (heap) t_0012BFF4(heap);
    data_00617A04.unk_38 = new (heap) t_0011F410(heap, data_00617A68->unk_28);
    data_00617A04.unk_40 = new (heap) t_0012C034(heap);
    data_00617A04.unk_44 = new (heap) t_0011F48C(heap, data_00617A68->unk_2C);
    data_00617A04.unk_18 = new (heap) t_0012BF74(heap);
    data_00617A04.unk_3C = new (heap) t_0012C034(heap);
    data_00617A04.unk_50 = data_00617A68->unk_30;
    data_00617A04.archive = new (heap) t_00128E98(heap, data_00617A68->unk_18, 1);
    u32 last = sub_00128858(data_00617A04.archive) - 1;
    u32 size = sub_0011CA10(data_00617A04.archive, last);
    data_00617A04.table = sub_0012BAFC(heap, size);
    if (size != 0x5A4) {
        sub_0014EA9C(0, 0, 0);
    }
    sub_00128B34(data_00617A04.archive, last, 0, size, data_00617A04.table);
    sub_00139EB0(data_00617A04.unk_28, 0, 0);
}

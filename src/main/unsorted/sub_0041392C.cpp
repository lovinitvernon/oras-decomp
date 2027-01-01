// file: src/main/unsorted/sub_0041392C__0x0041392C.cpp
#include "types.h"
typedef unsigned long long u64;
// Reads a photo of 640 x 480 and writes it again with a new date. All names but the two classes' are guesses.
struct Unk_Time {
    u64 m_ticks;
    Unk_Time() {}
    Unk_Time(u64 ticks) : m_ticks(ticks) {}
};
struct Unk_Allocator {
    virtual void* Allocate(u32 size, u32 align);
};
namespace imgdb {
class JpegDecoder;
class JpegEncoder;
}
namespace imgdb {
class JpegDecoder {
public:
    JpegDecoder(const void* data, u32 size);
    ~JpegDecoder();
    u8 pad_0[0x54];
    void* m_work;
    u8 pad_58[0x10];
};
class JpegEncoder {
public:
    JpegEncoder(void* work, u32 a2, u32 a3, u32 a4);
    ~JpegEncoder();
    void SetKind(u32 kind);
    u8 pad_0[0x20];
    Unk_Time m_time;
    u8 pad_28[8];
    u32 m_turn;
    u8 pad_34[8];
    u32 m_kind;
    u8 pad_40[0x4C];
    void* m_data;
    u32 unk_90;
    u32 m_size;
};
}
extern "C" {
bool sub_0040A348(imgdb::JpegDecoder* self, u32 a1);
u32 sub_004B2840(imgdb::JpegDecoder* self);
u32 sub_004B2870(imgdb::JpegDecoder* self);
u32 sub_004E5290(imgdb::JpegDecoder* self);
u32 sub_004E5250(imgdb::JpegDecoder* self);
u32 sub_004E61B0(imgdb::JpegDecoder* self);
u32 sub_004B29CC(imgdb::JpegDecoder* self);
u32 sub_004B297C(imgdb::JpegDecoder* self);
u32 sub_004B28E8(imgdb::JpegDecoder* self);
bool sub_004E60E8(imgdb::JpegDecoder* self, Unk_Time* time);
void sub_00410CE8(imgdb::JpegEncoder* self, u32 a1);
u32 sub_004123E4();
void sub_00408E8C(imgdb::JpegEncoder* self, u32 turn);
void sub_00410DB4(imgdb::JpegEncoder* self, u32 a1, u32 a2);
void sub_0040B3D4(imgdb::JpegEncoder* self, u32 a1);
void sub_00410E7C(imgdb::JpegEncoder* self, u32 a1);
void sub_00410E6C(imgdb::JpegEncoder* self, const Unk_Time* time);
void sub_00410DA8(imgdb::JpegEncoder* self, u32 a1, u32 a2);
bool sub_0040A8D4(imgdb::JpegEncoder* self, u32 a1);
bool sub_004E5E8C(const Unk_Time* time);
void sub_0040F348(Unk_Time* time);
Unk_Time sub_004E5DB4(const Unk_Time* time);
Unk_Allocator** sub_0040B000();
void sub_00300CDC(void* to, const void* from, u32 size);
}
//! 0x0041392C sub_0041392C
static bool IsVga(u32 width, u32 height) {
    if (width != 640 || height != 480) {
        return false;
    }
    return true;
}
static void Clear(void** out, u32* size) {
    *out = 0;
    *size = 0;
}
extern "C" bool sub_0041392C(void** out, u32* size, const void* data, u32 length, const Unk_Time* now) {
    Clear(out, size);
    imgdb::JpegDecoder decoder(data, length);
    if (sub_0040A348(&decoder, 0)) {
        if (IsVga(sub_004B2840(&decoder), sub_004B2870(&decoder))) {
            imgdb::JpegEncoder encoder(decoder.m_work, 0, sub_004E5250(&decoder), sub_004E5290(&decoder));
            if (sub_004E61B0(&decoder)) {
                sub_00410CE8(&encoder, sub_004E61B0(&decoder));
            } else {
                encoder.SetKind(1);
                sub_00410DB4(&encoder, 0, sub_004123E4());
                sub_0040B3D4(&encoder, 0);
                sub_00410E7C(&encoder, 0x204);
            }
            {
                Unk_Time time = *now;
                if (sub_004E5E8C(&time)) {
                    sub_0040F348(&time);
                }
                sub_00410E6C(&encoder, &time);
            }
            if (sub_004B29CC(&decoder) && sub_004B297C(&decoder)) {
                sub_00410DA8(&encoder, sub_004B29CC(&decoder), sub_004B297C(&decoder));
            }
            sub_00408E8C(&encoder, sub_004B28E8(&decoder));
            {
                Unk_Time time(0);
                if (!sub_004E60E8(&decoder, &time)) {
                    time = sub_004E5DB4(now);
                }
                encoder.m_time = time;
            }
            if (sub_0040A8D4(&encoder, 1)) {
                *size = encoder.m_size;
                *out = (*sub_0040B000())->Allocate(*size, 4);
                sub_00300CDC(*out, encoder.m_data, *size);
                return true;
            }
        }
    }
    return false;
}

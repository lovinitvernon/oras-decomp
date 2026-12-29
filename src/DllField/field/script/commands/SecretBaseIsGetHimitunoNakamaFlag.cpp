// file: src/DllField/field/script/commands/SecretBaseIsGetHimitunoNakamaFlag.cpp
// Script command: SecretBaseIsGetHimitunoNakamaFlag
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x000623C8 ScrCmd_SecretBaseIsGetHimitunoNakamaFlag set=fpreg
struct Unk_NestInfo;
struct Unk_Nest;
struct Unk_Save {
    u8 pad_0[0x20400];
    u8 unk_20400[4];
};
struct Unk_SaveHolder {
    Unk_Save* unk_0;
};
struct Unk_NestLevel {
    u8 pad_0[0x1C];
    Unk_SaveHolder* unk_1C;
};
struct Unk_NestContext {
    u8 pad_0[0xC];
    Unk_NestLevel* unk_C;
};
extern "C" {
Unk_NestContext* f_DllField_00001048();
void f_DllField_000034A8(Unk_NestInfo* a0);
bool f_DllField_000035E8(void* a0, u8 a1, Unk_NestInfo* a2);
bool f_DllField_00003400(Unk_Nest* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00003408(Unk_Nest* a0);
void f_DllField_000033D0(Unk_NestInfo* a0);
bool f_DllField_00003568(Unk_Nest* a0, u8 a1);
bool f_DllField_000035F8(Unk_Nest* a0);
}
struct Unk_NestInfo {
    Unk_NestInfo() { f_DllField_000034A8(this); }
    ~Unk_NestInfo() { f_DllField_000033D0(this); }
    u32 unk_0[4];
};
struct Unk_Nest {
    ~Unk_Nest() { f_DllField_00003408(this); }
    u32 unk_0[2];
};
extern "C" Unk_Nest f_DllField_000035F0(void* nests, const Unk_NestInfo* info);
static bool IsOpen(u8* nests, u8 kind) {
    Unk_NestInfo info;
    if (!f_DllField_000035E8(nests, kind, &info)) {
        return false;
    }
    Unk_Nest nest = f_DllField_000035F0(nests, &info);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        return false;
    }
    if (f_DllField_00003568(&nest, 6) || f_DllField_00003568(&nest, 4) || !f_DllField_000035F8(&nest)) {
        return false;
    }
    return true;
}
extern "C" s32 ScrCmd_SecretBaseIsGetHimitunoNakamaFlag(void* script, const s32* args) {
    u8 kind = args[1];
    u8* nests = f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400;
    return IsOpen(nests, kind);
}

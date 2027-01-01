// file: src/main/unsorted/f_DllBattle_0005AE10__DllBattle_0x0005AE10.cpp
#include "types.h"

namespace gfl {
namespace str {
// The string buffer; its methods are named by address, the fields are guesses.
class StrBuf {
public:
    StrBuf(u32 size, void* heap);
    StrBuf(const wchar_t* text, void* heap);
    ~StrBuf();
    u32 unk_0[4];
};
}
}
typedef gfl::str::StrBuf StrBuf;

//! DllBattle:0x0005AE10 f_DllBattle_0005AE10 set=fpreg
// All struct and member names are guesses.
struct Unk_Color {
    f32 r, g, b, a;
    Unk_Color(f32 r, f32 g, f32 b, f32 a);
};
class Unk_Owner {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual void* GetHeap();
};
class Unk_Line {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C();
    virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC();
    virtual void v0C0(); virtual void v0C4(); virtual void v0C8(); virtual void v0CC(); virtual void v0D0(); virtual void v0D4(); virtual void v0D8(); virtual void v0DC();
    virtual void v0E0(); virtual void v0E4(); virtual void v0E8(); virtual void v0EC(); virtual void v0F0(); virtual void v0F4(); virtual void v0F8(); virtual void v0FC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void LoadText(StrBuf* to, u32 id);

    u8 unk_4[0x18];
    Unk_Owner* owner;
    u8 unk_20[0x264];
    u8 writer[0xC];
    s32 row;
};
extern "C" {
void f_DllBattle_00000A00(const void*, StrBuf*);
void f_DllBattle_00000270(f32, f32);
const wchar_t* f_DllBattle_00001570(const StrBuf*);
f32 f_DllBattle_000017A8(const wchar_t*, u32);
u32 f_DllBattle_00000A08(const void*);
void f_DllBattle_00000A18(StrBuf*, const StrBuf*);
void f_DllBattle_000017B0(void*, const wchar_t*, f32);
void f_DllBattle_000017B8(void*, const wchar_t*, s32, s32, f32, const Unk_Color&);
}
extern "C" void f_DllBattle_0005AE10(Unk_Line* me, const void* pokemon) {
    StrBuf name(0x17, me->owner->GetHeap());
    StrBuf mark(0xA, me->owner->GetHeap());
    f_DllBattle_00000A00(pokemon, &name);
    f_DllBattle_00000270(1.0f, 1.0f);
    s32 x = static_cast<s32>(f_DllBattle_000017A8(f_DllBattle_00001570(&name), 0));
    s32 y = me->row * 20;
    if (f_DllBattle_00000A08(pokemon) == 0) {
        me->LoadText(&mark, 0x14);
        f_DllBattle_00000A18(&name, &mark);
        f_DllBattle_000017B0(me->writer, f_DllBattle_00001570(&name), 1.0f);
        f_DllBattle_000017B8(me->writer, f_DllBattle_00001570(&mark), x, y, 1.0f, Unk_Color(0.0f, 0.6f, 1.0f, 1.0f));
    } else if (f_DllBattle_00000A08(pokemon) == 1) {
        me->LoadText(&mark, 0x15);
        f_DllBattle_00000A18(&name, &mark);
        f_DllBattle_000017B0(me->writer, f_DllBattle_00001570(&name), 1.0f);
        f_DllBattle_000017B8(me->writer, f_DllBattle_00001570(&mark), x, y, 1.0f, Unk_Color(1.0f, 0.0f, 0.0f, 1.0f));
    } else {
        StrBuf space(L" ", me->owner->GetHeap());
        f_DllBattle_00000A18(&name, &space);
        f_DllBattle_000017B0(me->writer, f_DllBattle_00001570(&name), 1.0f);
    }
}

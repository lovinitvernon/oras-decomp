// file: src/main/unsorted/_ZN3app7heading4BallC1EP11Unk_Layouts__DllHeading_0x000014C4.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllHeading:0x000014C4 _ZN3app7heading4BallC1EP11Unk_Layouts set=fpreg
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllHeading_000001F0 { ~t_DllHeading_000001F0(); };  // a member type known by its destructor
struct t_DllHeading_000001C0 { ~t_DllHeading_000001C0(); };  // the same
// the base of the parts, known by its constructor
struct t_DllHeading_00000180 : t_DllHeading_000001F0 {
    t_DllHeading_00000180();
    u32 unk_0;
    u32 unk_4;
};
struct Unk_Layouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
    u8 pad_1C[0x28];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_File {
    t_DllHeading_000001C0 unk_0;
    u8 pad_1[0x77];
};
struct Unk_Target {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
struct Unk_Range { u32 unk_0; u32 unk_4; };
extern const Unk_Target data_005A45A8;
extern "C" {
void f_DllHeading_00000190(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void f_DllHeading_00000240(void* layout, u32 a);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void f_DllHeading_00000248(void* a, u32 b, const u32* c, const u32* d);
void f_DllHeading_00000250(void* a, const void* b, u32 size);
void* f_DllHeading_00000258(void* a);
void f_DllHeading_00000268(void* layout, u32 a, u32 b, u32 c, Unk_Range range);
void f_DllHeading_00000260(void* a, const Unk_Target* b);
}
extern const u32 data_DllHeading_00013758[];
// one row for each animation of the layout: where it plays and what
struct Unk_AnimeRow {
    u16 unk_0;
    u8 m_anime;
    u32 unk_4;
    Unk_Range m_range;
};
// the animation numbers and, right behind them, the rows
struct Unk_AnimeTables {
    u32 m_ids[0x18];
    Unk_AnimeRow m_rows[0x18];
};
extern const Unk_AnimeTables data_DllHeading_00013778;
extern const u32 data_DllHeading_00017ED0;
extern const u32 data_DllHeading_00000060;
extern "C" void f_DllHeading_00005624(void* self);
struct t_DllHeading_0000137C {  // a ball, known by its constructor
    t_DllHeading_0000137C();
    u32 unk_0[0xF];
};
namespace app { namespace heading {
class Ball : public ::t_DllHeading_00000180 {
public:
    Ball(::Unk_Layouts* layouts);
    virtual ~Ball();
    ::Unk_Layouts* m_layouts;
    void* m_layout;
    void* m_resource;
    bool unk_18;
    ::t_DllHeading_0000137C m_balls[0x14];
    s32 unk_4CC;
    u32 unk_4D0;
    u32 unk_4D4;
    u32 unk_4D8;
    u32 unk_4DC;
    u32 unk_4E0;
    u32 unk_4E4;
    bool unk_4E8;
    bool unk_4E9;
    bool unk_4EA;
    u32 unk_4EC;
};
static void SetAnimes(Ball* ball, const Unk_AnimeRow* rows, const u32* ids) {
    for (u32 i = 0; i < 0x18; i++) {
        const Unk_AnimeRow* row = &rows[i];
        f_DllHeading_00000268(ball->m_layout, row->unk_0, ids[row->m_anime], row->unk_4, row->m_range);
    }
}
Ball::Ball(::Unk_Layouts* layouts)
    : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(false), unk_4CC(-1), unk_4D0(0), unk_4D4(0), unk_4D8(0),
      unk_4DC(0), unk_4E0(0), unk_4E4(0), unk_4E8(false), unk_4E9(false), unk_4EA(false), unk_4EC(0) {
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 0, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 0x18, data_DllHeading_00013778.m_ids, 0x18, 0x1F8, &data_DllHeading_00017ED0, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
        f_DllHeading_00000240(m_layout, 0);
    }
    {
        void* system = m_layouts->m_system;
        void* view = f_DllHeading_000001C8(system, 0);
        void* screen = f_DllHeading_000001C8(system, 1);
        f_DllHeading_00000248(screen, 0, data_DllHeading_00013758, &data_DllHeading_00000060);
        Unk_Target target;
        f_DllHeading_00000250(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllHeading_00000260(f_DllHeading_00000258(screen), &target);
        f_DllHeading_000001D0(m_layout, view, screen);
    }
    SetAnimes(this, data_DllHeading_00013778.m_rows, data_DllHeading_00013778.m_ids);
    f_DllHeading_00005624(this);
}
} }

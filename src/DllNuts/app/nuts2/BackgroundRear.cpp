// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor

struct t_DllNuts_000001D0 { ~t_DllNuts_000001D0(); };  // the same

// the base of the parts, known by its constructor
struct t_DllNuts_00000190 : t_DllNuts_00000200 {
    t_DllNuts_00000190();

    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllNuts_Owner {
    void* m_heap;
    u8 pad_4[8];
    void* unk_C;
    u8 pad_10[8];
    void* unk_18;
    u32 unk_1C;
};

struct Unk_DllNuts_File {
    t_DllNuts_000001D0 unk_0;
    u8 pad_1[0x77];
};

extern const u32 data_DllNuts_0000CFBC;
extern const u32 data_DllNuts_00010CF0;

extern "C" {
void f_DllNuts_00000198(t_DllNuts_00000190* self, void* heap);
void f_DllNuts_000001A0(Unk_DllNuts_File* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_DllNuts_File* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, u32 b);
void f_DllNuts_000001E8(t_DllNuts_00000190* self, void* layout, u32 a, u32 b, u32 c);
void f_DllNuts_000001F0(void*, void*);
void f_DllNuts_000001F8(void*, void*);
}

namespace app {
namespace nuts2 {

class BackgroundRear : public t_DllNuts_00000190 {
public:
    BackgroundRear(Unk_DllNuts_Owner* owner);
    virtual ~BackgroundRear();

    void* unk_C;
    void* unk_10;
    Unk_DllNuts_Owner* unk_14;
    s32 unk_18;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00000FD4 _ZN3app5nuts214BackgroundRearC1EP17Unk_DllNuts_Owner set=fpreg
BackgroundRear::BackgroundRear(Unk_DllNuts_Owner* owner) : unk_C(0), unk_10(0), unk_14(owner), unk_18(-1) {
    f_DllNuts_00000198(this, unk_14->m_heap);
    {
        void* heap = unk_14->m_heap;
        void* files = unk_14->unk_C;
        void* system = unk_14->unk_18;
        Unk_DllNuts_File file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        unk_10 = f_DllNuts_000001A8(system, files, &file, 4, 1, 0);
        f_DllNuts_000001B0(system, unk_10, 0x10000);
        unk_C = f_DllNuts_000001B8(system, unk_10, 6, &data_DllNuts_0000CFBC, 6, 6, &data_DllNuts_00010CF0, 0, 0, 0);
        f_DllNuts_000001C0(unk_C, 0);
        f_DllNuts_000001C8(unk_C, 2.0f);
    }
    f_DllNuts_000001E0(unk_C, f_DllNuts_000001D8(unk_14->unk_18, 1), unk_14->unk_1C);
    f_DllNuts_000001E8(this, unk_C, 4, 0, 1);
    f_DllNuts_000001E8(this, unk_C, 5, 0, 1);
}

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x0000117C _ZN3app5nuts214BackgroundRearD1Ev
//! DllNuts:0x00001134 _ZN3app5nuts214BackgroundRearD0Ev set=fpreg
BackgroundRear::~BackgroundRear() {
    void* layout = unk_14->unk_18;
    f_DllNuts_000001F0(layout, unk_C);
    f_DllNuts_000001F8(layout, unk_10);
}

}  // namespace nuts2
}  // namespace app

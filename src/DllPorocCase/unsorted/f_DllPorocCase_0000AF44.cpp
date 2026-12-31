// file: src/main/unsorted/f_DllPorocCase_0000AF44.cpp
#include "types.h"
// The case of the Pokeblocks: shows the screen that picks one or the one that blends, one step a call.
// The classes' names are the game's (RTTI); every other name is a guess.
class Unk_Heap;
struct Unk_ViewParam {
    u32 unk_0;
    Unk_Heap* m_heap;
};
// Passed on the stack, so a type of its own and not a plain float; that it is a union is a guess.
union Unk_Depth {
    f32 value;
    u32 bits;
};
struct Unk_Loader;
struct Unk_Blocks;
struct Unk_Models;
struct Unk_Motions;
struct Unk_Layout;
struct Unk_Screens {
    u8 unk_0[0x14];
    Unk_Depth depth;
};
struct Unk_System {
    u8 unk_0[0x1C];
    Unk_Screens* screens;
};
struct Unk_List {
    u8 unk_0[0x80];
    s32 unk_80;
    s32 unk_84;
    u8 unk_88[0x38];
    s32 unk_C0;
    u8 unk_C4[0x39];
    u8 cursor;
};
extern "C" {
extern const u32 data_DllPorocCase_0000F9F0[4];
void f_DllPorocCase_0000018C(u32 a, u32 b, u32 c);  // an assertion that does nothing
void* f_DllPorocCase_000001AC(u32 size, Unk_Heap* heap);  // operator new on a heap
Unk_System* f_DllPorocCase_0000043C();
void* f_DllPorocCase_00000444(Unk_System* system);
void* f_DllPorocCase_000004DC(void* view);
void f_DllPorocCase_00000594(void* pane, u32 a, u32 b, u32 c);
void f_DllPorocCase_00000784(Unk_Layout* layout, u32 a, u32 b, u32 c, u32 d);
void f_DllPorocCase_000008F4(void* view);
void f_DllPorocCase_00000924(Unk_Layout* layout, u32 a, u32 b, f32 frame);
void f_DllPorocCase_000009EC(void* view, bool shown);
void f_DllPorocCase_00000B04(Unk_Loader* loader, Unk_Heap* heap, void* memory);
bool f_DllPorocCase_00000B0C(Unk_Loader* loader);
bool f_DllPorocCase_00000B14(void* model, s32 index);
bool f_DllPorocCase_00000B1C(Unk_Motions* motions, s32 index);
void f_DllPorocCase_00000B24(u32 a, u32 b);
void f_DllPorocCase_00000B2C(u32 a, u32 b, u32 c, u32 d);
bool f_DllPorocCase_00000B34();
bool f_DllPorocCase_00000B3C(Unk_Layout* layout);
}
static void StartLoad(Unk_Loader* loader, Unk_Heap* heap, void* memory) {
    f_DllPorocCase_00000B04(loader, heap, memory);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllPorocCase_000001AC(size, heap);
}
inline void* operator new(u32 size, Unk_ViewParam* param) throw() {
    return f_DllPorocCase_000001AC(size, param->m_heap);
}
struct Unk_Models {
    u32 unk_0;
    u32 count;
    void* models;
    bool IsLoaded(s32 index) {
        if (count == 0) {
            f_DllPorocCase_0000018C(0, 0, 0);
            return true;
        }
        return f_DllPorocCase_00000B14(models, index);
    }
};
// app::poroc_case::select_poroc::View_Upper, under the address of its constructor
class t_DllPorocCase_00001490 {
public:
    t_DllPorocCase_00001490(Unk_ViewParam* param, Unk_Loader* loader);
    u8 unk_0[0x80];
};
// app::poroc_case::select_poroc::View_Lower
class t_DllPorocCase_00001148 {
public:
    t_DllPorocCase_00001148(Unk_ViewParam* param, Unk_Models* models, Unk_Blocks* blocks, Unk_Depth depth);
    u8 unk_0[0x74];
    Unk_List* list;
    u8 unk_78[8];
};
class t_DllPorocCase_0000D4D4;
class t_DllPorocCase_0000CCB8;
class Unk_SelectProc;
extern "C" {
void f_DllPorocCase_0000A624(Unk_SelectProc* proc, s8 cursor);
bool f_DllPorocCase_00005214(Unk_SelectProc* proc);
void f_DllPorocCase_00007ECC(t_DllPorocCase_0000CCB8* view);
}
class Unk_SelectProc {
public:
    Unk_SelectProc(Unk_ViewParam* param, Unk_Loader* loader, Unk_Models* models, Unk_Blocks* blocks, Unk_Depth newDepth)
        : unk_30C(0), result(0), depth(newDepth), unk_314(0), unk_318(0) {
        upper = new (param->m_heap) t_DllPorocCase_00001490(param, loader);
        lower = new (param->m_heap) t_DllPorocCase_00001148(param, models, blocks, newDepth);
    }
    void Open(s8 cursor) {
        unk_30C = 0;
        Unk_List* list = lower->list;
        list->unk_80 = 0;
        list->unk_84 = -1;
        list->unk_C0 = -1;
        list->cursor = 1;
        f_DllPorocCase_0000A624(this, cursor);
        f_DllPorocCase_000009EC(lower, true);
        f_DllPorocCase_000009EC(upper, true);
        f_DllPorocCase_00005214(this);
    }
    u8 Close() {
        f_DllPorocCase_000009EC(lower, false);
        f_DllPorocCase_000009EC(upper, false);
        return result;
    }
    u8 unk_0[0x304];
    t_DllPorocCase_00001490* upper;
    t_DllPorocCase_00001148* lower;
    u8 unk_30C;
    u8 result;  // 0: closed, 1: one was picked
    Unk_Depth depth;
    u32 unk_314;
    u8 unk_318;
};
namespace app {
namespace poroc_case {
namespace blender {
class InnerProc;
}  // namespace blender
}  // namespace poroc_case
}  // namespace app
using app::poroc_case::blender::InnerProc;
// app::poroc_case::blender::View_Upper
class t_DllPorocCase_0000D4D4 {
public:
    t_DllPorocCase_0000D4D4(Unk_ViewParam* param, Unk_Motions* motions, Unk_Models* models);
    void Reset() {
        for (s32 i = 0; i < 4; i++) {
            f_DllPorocCase_00000594(f_DllPorocCase_000004DC(this), 0, data_DllPorocCase_0000F9F0[i], 0);
        }
        unk_399 = 0;
    }
    u8 unk_0[0x5C];
    Unk_Layout* layout;
    u8 unk_60[0x339];
    u8 unk_399;
    u8 unk_39A[0xA];
};
// app::poroc_case::blender::View_Lower
class t_DllPorocCase_0000CCB8 {
public:
    t_DllPorocCase_0000CCB8(Unk_ViewParam* param, Unk_Motions* motions, InnerProc* owner);
    void Start() {
        if (layout != 0) {
            f_DllPorocCase_00000784(layout, 0, 3, 1, 1);
            f_DllPorocCase_00000924(layout, 0, 3, 0.0f);
            f_DllPorocCase_000008F4(this);
        }
    }
    u8 unk_0[0x5C];
    Unk_Layout* layout;
    u8 unk_60[0x6E1];
    u8 cursor;
    u8 unk_742[0xA];
};
extern "C" {
void f_DllPorocCase_0000D8CC(InnerProc* proc);
bool f_DllPorocCase_0000DA04(InnerProc* proc);
}
namespace app {
namespace poroc_case {
namespace blender {
class InnerProc {
public:
    InnerProc(Unk_ViewParam* param, Unk_Models* models, Unk_Motions* motions)
        : unk_C(0), result(0), unk_310(0), cursor(0) {
        upper = new (param->m_heap) t_DllPorocCase_0000D4D4(param, motions, models);
        lower = new (param->m_heap) t_DllPorocCase_0000CCB8(param, motions, this);
    }
    virtual void vf0();
    virtual void vf1();
    void Open(u8 newCursor) {
        unk_C = 0;
        f_DllPorocCase_0000D8CC(this);
        f_DllPorocCase_00007ECC(lower);
        cursor = newCursor;
        upper->Reset();
        lower->Start();
        f_DllPorocCase_000009EC(lower, true);
        f_DllPorocCase_000009EC(upper, true);
        f_DllPorocCase_0000DA04(this);
    }
    u8 Close() {
        f_DllPorocCase_000009EC(lower, false);
        f_DllPorocCase_000009EC(upper, false);
        return result;
    }
    t_DllPorocCase_0000D4D4* upper;
    t_DllPorocCase_0000CCB8* lower;
    u8 unk_C;
    u8 result;  // 0: closed, 1: back to the case
    u8 unk_E[0x302];
    u32 unk_310;
    u8 cursor;
};
}  // namespace blender
class Proc {
public:
    virtual ~Proc();
    virtual s32 Init();
    virtual s32 Update();
    bool IsLoaded() {
        bool loaded = true;
        if (!f_DllPorocCase_00000B0C(loader)) {
            return false;
        }
        for (s32 i = 0; i < 12; i++) {
            if (!models->IsLoaded(i)) {
                loaded = false;
                break;
            }
        }
        for (s32 i = 0; i < 0x43; i++) {
            if (!f_DllPorocCase_00000B1C(motions, i)) {
                return false;
            }
        }
        return loaded;
    }
    u8 unk_4[0x1C];
    Unk_SelectProc* select;
    blender::InnerProc* blend;
    s8 step;
    Unk_ViewParam param;
    u8 unk_34[0x10];
    Unk_Loader* loader;
    Unk_Models* models;
    Unk_Motions* motions;
    Unk_Blocks* blocks;
    s8 cursor;
};
}  // namespace poroc_case
}  // namespace app
//! DllPorocCase:0x0000AF44 _ZN3app10poroc_case4Proc6UpdateEv set=fpreg
s32 app::poroc_case::Proc::Update() {
    for (;;) {
        switch (step) {
        case 0: {
            void* memory = f_DllPorocCase_00000444(f_DllPorocCase_0000043C());
            StartLoad(loader, param.m_heap, memory);
            step++;
            break;
        }
        case 1:
            if (IsLoaded()) {
                step++;
            }
            break;
        case 2: {
            Unk_Depth depth = f_DllPorocCase_0000043C()->screens->depth;
            select = new (&param) Unk_SelectProc(&param, loader, models, blocks, depth);
            blend = new (&param) blender::InnerProc(&param, models, motions);
            step = 3;
            f_DllPorocCase_00000B24(2, 8);
            continue;
        }
        case 3:
            select->Open(cursor);
            step++;
            break;
        case 4:
            if (f_DllPorocCase_00005214(select)) {
                step++;
            }
            break;
        case 5:
            switch (select->Close()) {
            case 0:
                step = 9;
                break;
            case 1:
                step = 6;
                cursor = select->lower->list->cursor;
                continue;
            }
            break;
        case 6:
            blend->Open(cursor);
            step++;
            break;
        case 7:
            if (f_DllPorocCase_0000DA04(blend)) {
                step++;
            }
            break;
        case 8:
            switch (blend->Close()) {
            case 0:
                step = 9;
                break;
            case 1:
                step = 3;
                cursor = blend->lower->cursor;
                continue;
            }
            break;
        case 9:
            f_DllPorocCase_00000B2C(2, 0, 8, 0);
            step++;
            break;
        case 10:
            if (!f_DllPorocCase_00000B34() || !f_DllPorocCase_00000B3C(blend->upper->layout)) {
                break;
            }
            step++;
            break;
        case 11:
            return 1;
        default:
            f_DllPorocCase_0000018C(0, 0, 0);
            break;
        }
        return 0;
    }
}

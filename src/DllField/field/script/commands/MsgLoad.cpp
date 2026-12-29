// Script command: MsgLoad
#include "DllField/ScriptCommand.h"

// A command of the field scripts that opens the bag with a text of its own.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

void* f_DllField_0008886C(Unk_Field* field);

class Unk_HeapCalls {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void* vf34();
};

struct Unk_BagResult {
    Unk_BagResult() : unk_0(0), unk_4(0) {}

    u32 unk_0;
    u32 unk_4;
};

struct Unk_BagParam {
    Unk_BagParam() : unk_0(0x10), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}

    u8 unk_0;
    void* unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    u32 unk_14;
    Unk_Heap* unk_18;
    u32 unk_1C;
    u32* unk_20;
    u32 unk_24;
};

void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00001358(void* a0, const Unk_BagParam* a1);
void* f_DllField_000029D8(u32 a0);
void* f_DllField_00000200(u32 a0);

inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }

static inline u32 GetBagText(u32 kind) {
    switch (kind) {
    case 0:
        return 260;
    case 1:
        return 23;
    case 2:
        return 79;
    case 4:
        return 233;
    case 5:
        return 228;
    case 6:
        return 231;
    case 7:
        return 232;
    case 8:
        return 229;
    case 9:
        return 461;
    case 10:
        return 459;
    case 11:
        return 244;
    case 12:
        return 251;
    case 13:
        return 135;
    case 15:
        return 252;
    case 16:
        return 140;
    case 18:
        return 10;
    case 3:
        return 458;
    case 14:
    case 19:
        return 134;
    case 20:
        return 35;
    case 21:
        return 97;
    case 22:
        return 460;
    case 23:
        return 230;
    case 24:
        return 58;
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

//! DllField:0x0005D008 ScrCmd_MsgLoad set=fpreg
extern "C" s32 ScrCmd_MsgLoad(Unk_Script* script, const s32* args) {
    bool flag = args[1] != 0;
    u32 kind = args[2];
    void* id = f_DllField_00000200(8);
    if (flag) {
        id = f_DllField_000029D8(8);
    }
    Unk_Context* context = f_DllField_00001048();
    void* bag = f_DllField_0008886C(context->m_level->m_field);
    Unk_Heap* heap = f_DllField_00000278(9);
    Unk_BagResult* result = new (heap) Unk_BagResult();
    u32 value = GetBagText(kind);
    Unk_ScriptWindow* window = &context->m_work->unk_88;
    if (window->m_message != 0) {
        f_DllField_00000330(0, 0, 0);
    }
    window->m_message = reinterpret_cast<Unk_Message*>(result);
    Unk_BagParam param;
    param.unk_4 = id;
    param.unk_8 = value;
    param.unk_18 = heap;
    param.unk_10 = reinterpret_cast<Unk_HeapCalls*>(heap)->vf34();
    param.unk_1C = 4;
    param.unk_20 = &result->unk_4;
    param.unk_24 = 0;
    f_DllField_00001358(bag, &param);
    return 0;
}

#include "types.h"

// Pages that open an app and wait for it, and the parts they show.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

extern "C" void* memset(void* to, int value, u32 size);

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_CardText {
    u32 unk_0[4];
};

struct Unk_Quad {
    u32 unk_0[4];
};

class Unk_Heap;
class Unk_Character;

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

class Unk_Counter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual u32 vf34();
};

class Unk_Solver {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(const Unk_Quad* a1, Unk_Quad* a2, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vf0C(Unk_Quad* a1, const void* a2, u32 a3, f32 a4, f32 a5, u32 a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
};

struct Unk_Press {
    u8 unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    bool unk_C;
    u8 pad_D[0x3];
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32* unk_20;

    Unk_Press() {
        unk_0 = 0x10;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
    }
};

struct Unk_PressWork {
    u8 pad_0[0x78];
    void* unk_78;
    u8 pad_7C[0x8];
    Unk_Counter* unk_84;
    u8 pad_88[0xE0];
    u32* unk_168;
    u32 unk_16C[4];
};

struct Unk_HeapHold {
    u32 unk_0;
    Unk_Heap* unk_4;
};

struct Unk_AskWork {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_HeapHold* unk_78;
};

struct Unk_OpenParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0x2];
    u32 unk_30[2];
};

struct Unk_OpenPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[0x4];
    Unk_OpenParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x9];
    u8 unk_39;
    u8 pad_3A[0x2];
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u8 pad_48[0xC];
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
};

struct Unk_Param18 {
    u32 unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};

struct Unk_Save {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_Game {
    Unk_Save* unk_0;
    u8 pad_4[0x18C];
    void* unk_190;
};

struct Unk_ContextPart {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Game* unk_1C;
    u8 pad_20[0x44];
    void* unk_64;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    u8 pad_10[0xC];
    Unk_Game* unk_1C;
};

struct Unk_Page18 {
    u8 pad_0[0x18];
    Unk_ContextPart* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[0x4];
    Unk_Param18* unk_28;
    u32 unk_2C;
    u8 pad_30[0x44];
    bool unk_74;
};

struct Unk_FadeWork {
    u8 pad_0[0x138];
    void* unk_138;
    u8 pad_13C[0x4];
    u8 unk_140[4];
};

struct Unk_ScriptWork {
    u8 pad_0[0x90];
    Unk_FadeWork* unk_90;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* unk_44;
};

struct Unk_PaneWork {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x24];
    void* unk_C0;
    u8 pad_C4[0x108];
    u32 unk_1CC;
};

struct Unk_Solved {
    u32 unk_0;
    Unk_Solver* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Quad unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_Items {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4[5];
};

struct Unk_RunInfo {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_Run {
    u8 pad_0[0xC];
    Unk_RunInfo* unk_C;
};

struct Unk_Runner {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA74];
    u32 unk_AAC;
    u8 pad_AB0[0x4];
    u32 unk_AB4;
};

struct Unk_RunWork {
    u8 pad_0[0x1C];
    Unk_Runner* unk_1C;
    u8 pad_20[0x18];
    Unk_Run* unk_38;
};

struct Unk_LampWork {
    u8 pad_0[0x4];
    Unk_Heap* unk_4;
    u8 pad_8[0x10];
    void* unk_18;
    u8 pad_1C[0xC];
    void* unk_28;
    u8 pad_2C[0x8];
    void* unk_34;
    u8 pad_38[0xC];
    u32 unk_44;
};

struct Unk_EyeSource {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_EyeWork {
    u8 pad_0[0x8];
    Unk_EyeSource* unk_8;
    Unk_Character* unk_C;
    u8 pad_10[0x67C];
    u32 unk_68C;
    u8 pad_690[0x30];
    u32 unk_6C0[14];
    u32 unk_6F8[16];
    u32 unk_738;
    u32 unk_73C;
};

struct Unk_Nest {
    u32 unk_0[2];
};

struct Unk_NestInfo {
    u32 unk_0[4];
};

extern const u32 data_DllField_000F1410[];

extern "C" {
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00004288(void* a0, const Unk_Press* a1);
void f_DllField_000006B0(Unk_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_00000640(void* a0, u32 a1, const Unk_CardText* a2, u32 a3, u32 a4);
void f_DllField_000006B8(Unk_CardText* a0);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_Opened* f_DllField_00003C78(void* a0, Unk_OpenParam* a1);
Unk_Opened* f_DllField_00003CC0(void* a0, Unk_Param18* a1);
void f_DllField_000B94EC(Unk_Page18* a0);
u32 f_DllField_00003CB8(const void* a0);
u32 f_DllField_0006EF10(Unk_Page18* a0, u32 a1);
Unk_Context* f_DllField_00001048();
void f_DllField_00002940(Unk_Context* a0);
void f_DllField_000008A0(void* a0, u32 a1, bool a2);
void f_DllField_00003A00(void* a0, u32 a1, bool a2);
void* f_DllField_00002AA8(u32 a0, u32 a1);
void f_DllField_00001DC8(void* a0, u32 a1);
void* f_DllField_0007E840(void* a0);
void f_DllField_000970C0();
void f_DllField_00002AB0(void* a0, u32 a1, void* a2, void (*a3)(), u32 a4);
void f_DllField_00002AB8(void* a0, u16 a1, u16 a2, u16 a3, u16 a4);
void f_DllField_00002AC0(void* a0, u32 a1);
u32 f_DllField_00003680(void* a0, s32 a1);
void f_DllField_00003688(void* a0, u32 a1, u32 a2);
void f_DllField_00003690(void* a0, u32 a1, u32 a2);
void f_DllField_00000D40(void* a0, u32 a1);
u32 f_DllField_00003328(void* a0, u16 a1);
u32 f_DllField_00003330(void* a0, u32 a1);
void f_DllField_00003338(void* a0, u32 a1, u16 a2);
void f_DllField_00002430(Unk_Heap* a0, u16 a1, Unk_Items* a2);
void f_DllField_00003340(u32 a0, u16 a1, u16 a2);
void f_DllField_00004460(Unk_Run* a0, u32 a1);
u32 f_DllField_00004468(Unk_Run* a0);
u32 f_DllField_00004470(Unk_Run* a0);
void f_DllField_00001410(void* a0, u32 a1, u32 a2);
Unk_CardText* f_DllField_00000290(Unk_CardText* a0, u32 a1, Unk_Heap* a2);
void f_DllField_000002B8(void* a0, u32 a1, Unk_CardText* a2);
void* f_DllField_000012A8(void* a0, u32 a1);
void f_DllField_000012B0(void* a0, const Unk_CardText* a1, s32 a2);
u8 f_DllField_00000C30(Unk_Character* a0);
void f_DllField_00004218(Unk_EyeSource* a0, Unk_Character* a1);
void f_DllField_00004220(Unk_EyeSource* a0, Unk_Character* a1);
void f_DllField_000197BC(Unk_EyeWork* a0, u8 a1, u8 a2);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_Character* a2);
void f_DllField_000A7494(Unk_EyeWork* a0);
void f_DllField_00000D08(Unk_Character* a0, void* a1);
void f_DllField_00000DC0(Unk_Character* a0, void* a1);
void f_DllField_000034A8(Unk_NestInfo* a0);
void f_DllField_000033D0(Unk_NestInfo* a0);
bool f_DllField_000035E8(void* a0, u8 a1, Unk_NestInfo* a2);
void f_DllField_000035F0(Unk_Nest* a0, void* a1, const Unk_NestInfo* a2);
u32 f_DllField_00003400(Unk_Nest* a0);
void f_DllField_00003408(Unk_Nest* a0);
s32 f_DllField_00003418(Unk_Nest* a0);
}

static inline void WriteLine(Unk_LampWork* work, u32 place, u32 line) {
    Unk_CardText text;
    f_DllField_00000290(&text, 0x80, work->unk_4);
    f_DllField_000002B8(work->unk_34, line, &text);
    f_DllField_000012B0(f_DllField_000012A8(work->unk_28, place), &text, -1);
    f_DllField_000006B8(&text);
}

//! DllField:0x0001CC2C f_DllField_0001CC2C
extern "C" bool f_DllField_0001CC2C(Unk_Solved* solved, u32 a1, u32 a2, u32 a3, f32 x, f32 y) {
    Unk_Quad quad;
    Vec3 first;
    Vec3 second;
    bool result = solved->unk_4->vf0C(&quad, &solved->unk_C, a2, y, x, a1, &first, &second, 0, a3);
    if (result) {
        solved->unk_10 = quad;
        solved->unk_20 = first;
        solved->unk_2C = second;
    }
    return result;
}

//! DllField:0x0001CDA8 f_DllField_0001CDA8
extern "C" bool f_DllField_0001CDA8(Unk_Solved* solved, u32 a1, f32 x, f32 y) {
    Unk_Quad quad;
    Vec3 first;
    Vec3 second;
    Unk_Solver* solver = solved->unk_4;
    bool result = solver->vf08(&solved->unk_10, &quad, a1, y, x, &first, &second, 0);
    if (result) {
        solved->unk_10 = quad;
        solved->unk_20 = first;
        solved->unk_2C = second;
    }
    return result;
}

//! DllField:0x0005F82C ScrCmd_SecretBaseCallQRApp set=fpreg
extern "C" s32 ScrCmd_SecretBaseCallQRApp(Unk_Script* script, const s32* args) {
    u16 first = args[1];
    u16 second = args[2];
    u16 third = args[3];
    u16 fourth = args[4];
    bool stay = args[5] != 0;
    Unk_Context* context = f_DllField_00001048();
    Unk_ContextPart* part = context->unk_C;
    u32 size = 4;
    void* memory = f_DllField_00002AA8(8, size);
    f_DllField_00001DC8(memory, size);
    void* processes = f_DllField_0007E840(part->unk_18);
    f_DllField_00002AB0(processes, 0x22, memory, &f_DllField_000970C0, 0);
    f_DllField_00002AB8(processes, first, second, third, fourth);
    if (!stay) {
        f_DllField_00002AC0(processes, 4);
    }
    f_DllField_00002940(context);
    return 0;
}

//! DllField:0x0005FD94 ScrCmd_TrainerEyeBattleStart
extern "C" s32 ScrCmd_TrainerEyeBattleStart(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    f_DllField_00000D40(part->unk_1C->unk_0->unk_0 + 0x1C8D4, 0xB1);
    u32 index = f_DllField_00003328(part->unk_1C->unk_190, id);
    u8* counts = part->unk_1C->unk_0->unk_0 + 0x27ED8;
    f_DllField_00003338(counts, index, f_DllField_00003330(counts, index) + 1);
    u32 count = f_DllField_00003330(counts, index);
    if (count >= 3) {
        Unk_Heap* heap = f_DllField_00000278(8);
        Unk_Items items = {};
        f_DllField_00002430(heap, id, &items);
        f_DllField_00003340(count, items.unk_2, id);
    }
    return 0;
}

//! DllField:0x000624D4 ScrCmd_SecretBaseGetHimitunoNakamaPointNo
extern "C" s32 ScrCmd_SecretBaseGetHimitunoNakamaPointNo(Unk_Script* script, const s32* args) {
    u8 kind = args[1];
    u8* nests = f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400;
    Unk_NestInfo info;
    f_DllField_000034A8(&info);
    if (!f_DllField_000035E8(nests, kind, &info)) {
        f_DllField_00000420(0, 0, 0);
        f_DllField_000033D0(&info);
        return 0;
    }
    Unk_Nest nest;
    f_DllField_000035F0(&nest, nests, &info);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000420(0, 0, 0);
        f_DllField_00003408(&nest);
        f_DllField_000033D0(&info);
        return 0;
    }
    s32 result = f_DllField_00003418(&nest);
    f_DllField_00003408(&nest);
    f_DllField_000033D0(&info);
    return result;
}

//! DllField:0x00068BD0 f_DllField_00068BD0 set=fpreg
extern "C" void f_DllField_00068BD0(Unk_LampWork* work, u32 kind) {
    switch (kind) {
    case 0:
        WriteLine(work, 0x124, 3);
        break;
    case 1:
        WriteLine(work, 0x124, 4);
        break;
    }
}

//! DllField:0x0006F284 f_DllField_0006F284
extern "C" u32 f_DllField_0006F284(Unk_Page18* page) {
    if (f_DllField_00003CB8(page->unk_18->unk_1C->unk_0->unk_0 + 0x14F68)) {
        return f_DllField_0006EF10(page, 1) == 0 ? 0xE : 6;
    }
    Unk_Param18* param = page->unk_28;
    memset(param, 0, sizeof(Unk_Param18));
    param->unk_0 = page->unk_2C;
    param->unk_11 = true;
    param->unk_13 = true;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    return 5;
}

//! DllField:0x00070290 f_DllField_00070290
extern "C" void f_DllField_00070290(Unk_OpenPage* page) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_60;
    param->unk_C = page->unk_64;
    param->unk_10 = 3;
    param->unk_28 = 0x67;
    param->unk_0 = page->unk_58;
    param->unk_2C = false;
    param->unk_2D = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
}

//! DllField:0x000703C8 f_DllField_000703C8
extern "C" u32 f_DllField_000703C8(Unk_Page18* page) {
    if (page->unk_74) {
        f_DllField_000B94EC(page);
        return 3;
    }
    Unk_Param18* param = page->unk_28;
    memset(param, 0, sizeof(Unk_Param18));
    param->unk_0 = page->unk_2C;
    param->unk_11 = false;
    param->unk_4 = f_DllField_00000278(0xED);
    param->unk_8 = f_DllField_00000278(0xEE);
    param->unk_10 = true;
    page->unk_20 = f_DllField_00003CC0(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    return 2;
}

//! DllField:0x000704D8 f_DllField_000704D8
extern "C" void f_DllField_000704D8(Unk_OpenPage* page) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_40;
    param->unk_C = page->unk_44;
    param->unk_10 = 3;
    param->unk_28 = 6;
    param->unk_0 = page->unk_3C;
    param->unk_2C = true;
    param->unk_2D = true;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    page->unk_39 = 4;
}

//! DllField:0x0007A9A8 f_DllField_0007A9A8 set=fpreg
extern "C" void f_DllField_0007A9A8(Unk_EyeWork* work) {
    u8 direction = f_DllField_00000C30(work->unk_C);
    f_DllField_00004218(work->unk_8, work->unk_C);
    f_DllField_000197BC(work, direction, f_DllField_00000C30(work->unk_C));
    f_DllField_00004220(work->unk_8, work->unk_C);
    void* eyes = work->unk_8->unk_36C0;
    if (work->unk_738 == 0xFFFF) {
        work->unk_738 = f_DllField_00090648(eyes, 2, work->unk_C);
    }
    if (work->unk_73C == 0xFFFF) {
        work->unk_73C = f_DllField_00090648(eyes, 3, work->unk_C);
    }
    f_DllField_000A7494(work);
    f_DllField_00000D08(work->unk_C, work->unk_6C0);
    f_DllField_00000DC0(work->unk_C, work->unk_6F8);
    work->unk_68C = 0;
}

//! DllField:0x0007BE84 f_DllField_0007BE84
extern "C" void f_DllField_0007BE84(Unk_PressWork* work, u32 index, u32 kind) {
    Unk_Press press;
    press.unk_4 = 0x10B;
    press.unk_8 = kind;
    press.unk_C = true;
    press.unk_10 = work->unk_84->vf34();
    press.unk_14 = work->unk_84->vf34();
    press.unk_18 = work->unk_168[index];
    press.unk_1C = data_DllField_000F1410[index];
    press.unk_20 = &work->unk_16C[index];
    f_DllField_00004288(work->unk_78, &press);
}

//! DllField:0x000881FC f_DllField_000881FC
extern "C" bool f_DllField_000881FC(Unk_RunWork* work) {
    bool result = true;
    if (work->unk_38 != 0) {
        f_DllField_00004460(work->unk_38, 1);
        u32 value = work->unk_38->unk_C->unk_10;
        u32 other = f_DllField_00004468(work->unk_38);
        Unk_Runner* runner = work->unk_1C;
        runner->unk_AAC = value;
        if (other != 0) {
            runner->unk_AB4 = other;
        } else {
            runner->unk_AB4 = value;
        }
        f_DllField_00001410(runner->unk_34, 0xB, value);
        f_DllField_00001410(runner->unk_34, 0xD, runner->unk_AB4);
        f_DllField_00001410(runner->unk_34, 2, value);
        f_DllField_00001410(runner->unk_34, 3, value);
        if (f_DllField_00004470(work->unk_38)) {
            result = false;
        }
    }
    return result;
}

//! DllField:0x0009245C f_DllField_0009245C
extern "C" void f_DllField_0009245C(Unk_AskWork* work, u32 first, u32 second, u32 kind) {
    Unk_CardText upper;
    f_DllField_000006B0(&upper, first, work->unk_78->unk_4);
    Unk_CardText lower;
    f_DllField_000006B0(&lower, second, work->unk_78->unk_4);
    u32 look = kind == 0 ? 0 : kind == 1 ? 1 : 2;
    f_DllField_00000640(work->unk_5C, 0, &upper, look, 0);
    f_DllField_00000640(work->unk_5C, 1, &lower, 0, 0);
    f_DllField_000006B8(&lower);
    f_DllField_000006B8(&upper);
}

//! DllField:0x00094F84 ScrCmd_SetTrainer
extern "C" s32 ScrCmd_SetTrainer(Unk_Script* script, const s32* args) {
    s32 kind = args[1];
    void* list = f_DllField_00001048()->unk_C->unk_64;
    if (static_cast<u8>(kind) != 4) {
        u32 first = f_DllField_00003680(list, -1);
        f_DllField_00003688(list, 0, first);
        f_DllField_00003690(list, 0, first);
    } else {
        u32 first = f_DllField_00003680(list, -1);
        u32 second = f_DllField_00003680(list, first);
        f_DllField_00003688(list, 0, first);
        f_DllField_00003688(list, 1, second);
        f_DllField_00003690(list, 0, first);
        f_DllField_00003690(list, 1, second);
    }
    return 0;
}

//! DllField:0x000C02E0 f_DllField_000C02E0
extern "C" void f_DllField_000C02E0(Unk_OpenPage* page) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_64;
    param->unk_C = page->unk_68;
    param->unk_10 = 3;
    param->unk_28 = 0xAB;
    param->unk_2C = false;
    param->unk_2D = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
}

//! DllField:0x000C3CB4 f_DllField_000C3CB4
extern "C" void f_DllField_000C3CB4(Unk_OpenPage* page) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_60;
    param->unk_C = page->unk_64;
    param->unk_10 = 3;
    param->unk_28 = 0xAB;
    param->unk_0 = page->unk_54;
    param->unk_2C = false;
    param->unk_2D = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
}

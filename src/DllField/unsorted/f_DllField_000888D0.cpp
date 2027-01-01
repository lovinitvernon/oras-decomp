// file: src/main/unsorted/f_DllField_000888D0__DllField_0x000888D0.cpp
#include "types.h"
// Structure and member names are guesses.
struct Unk_Color {
    f32 r; f32 g; f32 b; f32 a;
    Unk_Color(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
class Unk_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(u32 node, u32 at, const Unk_Color* color);
    virtual void vf21(u32 node, u32 at, const Unk_Color* color);
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual u32 vf39(s32 id);
};
struct Unk_Glow {
    u8 flags;
    u8 unk_1;
    u8 count;
    u8 unk_3;
    s16 ids[5];
    u8 isPlain[5];
};
extern "C" {
void f_DllField_00004510(Unk_Model*, u32, u32);
void f_DllField_00004518(Unk_Model*, u32, u32);
void f_DllField_00004520(Unk_Model*, u32, u32);
void f_DllField_00004528(Unk_Model*, u32, u32);
void f_DllField_00004530(Unk_Model*, u32, u32);
void f_DllField_00004538(Unk_Model*, u32, u32);
void f_DllField_00004540(Unk_Model*, u32, u32, u32);
void f_DllField_00004548(Unk_Model*, u32, u32, u32, u32);
void f_DllField_00004550(Unk_Model*, u32, u32, u32, u32);
void f_DllField_00004558(Unk_Model*, u32, u32, u32);
void f_DllField_00004560(Unk_Model*, u32, u32);
void f_DllField_00004568(Unk_Model*, u32, u32);
}
//! DllField:0x000888D0 f_DllField_000888D0 set=fpreg
extern "C" void f_DllField_000888D0(Unk_Glow* me, Unk_Model* model, u32 isOn) {
    Unk_Color color(0.0f, 0.0f, 0.0f, 1.0f);
    if (isOn) {
        if (!(me->flags & 8)) {
            for (s32 i = 0; i < me->count; i++) {
                u32 node = model->vf39(me->ids[i]);
                if (me->isPlain[i] == 0) {
                    f_DllField_00004510(model, node, 1);
                    f_DllField_00004518(model, node, 0);
                    f_DllField_00004520(model, node, 1);
                    f_DllField_00004528(model, node, 0);
                    f_DllField_00004530(model, node, 0);
                    f_DllField_00004538(model, node, 0);
                }
                f_DllField_00004540(model, node, 5, 0);
                f_DllField_00004548(model, node, 5, 0, 0);
                f_DllField_00004548(model, node, 5, 1, 0);
                f_DllField_00004550(model, node, 5, 0, 15);
                f_DllField_00004550(model, node, 5, 1, 15);
                f_DllField_00004558(model, node, 5, 0);
                model->vf21(node, 5, &color);
                color.a = 0.0f;
                model->vf20(node, 5, &color);
            }
            me->flags |= 8;
        }
    } else {
        if (me->flags & 8) {
            for (s32 i = 0; i < me->count; i++) {
                u32 node = model->vf39(me->ids[i]);
                if (me->isPlain[i] == 0) {
                    f_DllField_00004538(model, node, 1);
                    f_DllField_00004560(model, node, 0);
                    f_DllField_00004510(model, node, 6);
                    f_DllField_00004518(model, node, 7);
                    f_DllField_00004568(model, node, 0);
                    f_DllField_00004520(model, node, 6);
                    f_DllField_00004528(model, node, 7);
                    f_DllField_00004530(model, node, 1);
                }
                f_DllField_00004540(model, node, 5, 1);
                f_DllField_00004548(model, node, 5, 0, 0);
                f_DllField_00004548(model, node, 5, 1, 0);
                f_DllField_00004550(model, node, 5, 0, 14);
                f_DllField_00004550(model, node, 5, 1, 15);
                f_DllField_00004558(model, node, 5, 5);
                model->vf21(node, 5, &color);
                color.a = 0.0f;
                model->vf20(node, 5, &color);
            }
            me->flags &= ~8;
        }
    }
}

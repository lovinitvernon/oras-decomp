// file: src/main/unsorted/sub_004FA86C.cpp
// Layout, field names and signatures are guesses.
//! 0x004FA86C sub_004FA86C
extern "C" void sub_00303E0C(void* object, void (*destroy)(void*), void* module);
extern unsigned char data_00100000[];
extern unsigned char data_00630D80[];
extern "C" void* sub_0041ABC0(void*);
extern "C" void sub_0041AC28(void*);
struct Color { float r, g, b, a; };
extern Color data_00630DA8;

extern "C" void sub_004FA86C() {
    sub_00303E0C(sub_0041ABC0(data_00630D80), sub_0041AC28, data_00100000);
    data_00630DA8.r = 0.7f;
    data_00630DA8.g = 0.7f;
    data_00630DA8.b = 1.0f;
    data_00630DA8.a = 1.0f;
}


// file: src/main/unsorted/sub_00500788.cpp
// Layout, field names and signatures are guesses.
//! 0x00500788 sub_00500788
extern "C" void sub_00303E0C(void* object, void (*destroy)(void*), void* module);
extern unsigned char data_00100000[];
extern unsigned char data_00686F54[];
extern "C" void* sub_0014EA9C(void*);
extern "C" void sub_003AA8F8(void*);

extern "C" void sub_00500788() {
    sub_00303E0C(sub_0014EA9C(data_00686F54), sub_003AA8F8, data_00100000);
}


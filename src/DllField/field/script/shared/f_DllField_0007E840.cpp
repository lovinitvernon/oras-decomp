// file: src/DllField/field/script/shared/f_DllField_0007E840.cpp
#include "types.h"
// All struct, member and helper names are guesses.
//! DllField:0x0007E840 f_DllField_0007E840 set=fpreg
extern "C" {
void* f_DllField_00001048(void* manager);
void* f_DllField_00000C18(void* manager);
void* f_DllField_000001F8(u32 size, void* heap);
void f_DllField_00000C28(void* manager, void* event);
void f_DllField_00002940(void* context);
}
inline void* operator new(u32 size, void* heap) throw() { return f_DllField_000001F8(size, heap); }
class t_DllField_00002F78 {
public:
    t_DllField_00002F78(void* heap);
    virtual void vf0();
    u8 pad_4[0x5C];
};
static inline t_DllField_00002F78* Make(void* manager) {
    return new (f_DllField_00000C18(manager)) t_DllField_00002F78(f_DllField_00000C18(manager));
}
extern "C" void* f_DllField_0007E840(void* manager) {
    void* context = f_DllField_00001048(manager);
    t_DllField_00002F78* event = Make(manager);
    f_DllField_00000C28(manager, event);
    f_DllField_00002940(context);
    return event;
}

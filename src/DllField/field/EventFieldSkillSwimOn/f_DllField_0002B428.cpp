// file: src/DllField/field/EventFieldSkillSwimOn/f_DllField_0002B428.cpp
#include "types.h"

// Names of the structs and fields are guesses.

//! DllField:0x0002B428 f_DllField_0002B428 set=fpreg
struct Unk_LoadHeap {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual s32 GetLowId();
    virtual void Unk_v8();
    virtual void Unk_v9();
    virtual void Unk_v10();
    virtual void Unk_v11();
    virtual void Unk_v12();
    virtual void* GetLow();
};
struct t_DllField_000012C8 {
    t_DllField_000012C8(void* heap, u32 id, void* owner);
    virtual ~t_DllField_000012C8();
    static void* operator new(u32 size, void* heap, u32 kind);
    u8 pad_4[0x74];
};
typedef t_DllField_000012C8 Unk_LoadUnit;
struct Unk_LoadWork {
    u32 m_step;
    u8 m_busy;
    u8 pad_5[3];
    Unk_LoadUnit* m_unit;
    void* m_buffer;
    u32 m_resource;
    Unk_LoadHeap* m_heap;
    void* m_target;
    u32 m_file;
};
extern "C" {
void f_DllField_00000420(u32, u32, u32);
void* f_DllField_00001A28(u32 size, void* heap, u32 kind);
void f_DllField_000012D0(Unk_LoadUnit* unit, void* heap, void* work);
bool f_DllField_00001330(Unk_LoadUnit* unit);
u32 f_DllField_00001338(Unk_LoadUnit* unit, u32 file);
Unk_LoadHeap* f_DllField_00000278(u32 id);
void* f_DllField_00001340(void* heap, u32 size, s32 align);
u32 f_DllField_00001348(Unk_LoadUnit* unit, void* heap, u32 file, void* buffer, u32 a4, u32 a5, u32 a6);
u32 f_DllField_000017B8(Unk_LoadUnit* unit);
u32 f_DllField_00001A30(void* buffer);
void f_DllField_00001A38(void* buffer, void* to, u32 a2);
void f_DllField_000002D8(void* memory);
void f_DllField_00000F68(void* resource, void* data);
}
inline void* t_DllField_000012C8::operator new(u32 size, void* heap, u32 kind) {
    return f_DllField_00001A28(size, heap, kind);
}
static Unk_LoadUnit* Create(Unk_LoadWork* me, void* owner) {
    return new (me->m_heap, 1) Unk_LoadUnit(me->m_heap, 0xD2, owner);
}
extern "C" u32 f_DllField_0002B428(Unk_LoadWork* me) {
    if (!me->m_busy && me->m_step != 4) {
        f_DllField_00000420(0, 0, 0);
    }
    switch (me->m_step) {
    case 0:
        me->m_unit = Create(me, 0);
        f_DllField_000012D0(me->m_unit, me->m_heap->GetLow(), me->m_heap->GetLow());
        me->m_step++;
        break;
    case 1:
        if (!f_DllField_00001330(me->m_unit)) {
            break;
        }
        me->m_step++;
    case 2: {
        u32 size = f_DllField_00001338(me->m_unit, me->m_file);
        s32 align = -f_DllField_00000278(0xC)->GetLowId();
        me->m_buffer = f_DllField_00001340(f_DllField_00000278(0xC), size, align);
        if (!f_DllField_00001348(me->m_unit, me->m_heap, me->m_file, me->m_buffer, 0x11, 0, 0)) {
            f_DllField_00000420(0, 0, 0);
        }
        me->m_step++;
    }
    case 3:
        if (!f_DllField_000017B8(me->m_unit)) {
            void* data = f_DllField_00001340(me->m_target, f_DllField_00001A30(me->m_buffer), 0x80);
            f_DllField_00001A38(me->m_buffer, data, 0);
            f_DllField_000002D8(me->m_buffer);
            me->m_buffer = data;
            f_DllField_00000F68(&me->m_resource, data);
            if (me->m_unit != 0) {
                delete me->m_unit;
                me->m_unit = 0;
            }
            me->m_busy = 0;
            me->m_step = 4;
        }
        break;
    case 4:
        return 1;
    }
    return 0;
}

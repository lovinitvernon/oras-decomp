// file: src/main/unsorted/f_DllUSAreaBridge_00000D48__DllUSAreaBridge_0x00000D48.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
//! DllUSAreaBridge:0x00000D48 f_DllUSAreaBridge_00000D48 set=fpreg
class Unk_Resource {
public:
    virtual ~Unk_Resource();
    virtual void vf2();
    virtual void vf3();
    virtual void Release();
};
struct Unk_BridgeRow {
    Unk_Resource* m_0;
    Unk_Resource* m_4;
    Unk_Resource* m_8;
    Unk_Resource* m_C;
    Unk_Resource* m_10;
    Unk_Resource* m_14;
    Unk_Resource* m_18;
    Unk_Resource* m_1C;
    Unk_Resource* m_20;
    Unk_Resource* m_24;
    Unk_Resource* m_28;
    u32 unk_2C;
    void* m_30;
    void* m_34;
    u8 pad_38[0x10];
};
class t_DllUSAreaBridge_00000218 {
public:
    ~t_DllUSAreaBridge_00000218();
    u32 unk_0;
};
struct Unk_WaterBridge {
    u8 pad_0[8];
    t_DllUSAreaBridge_00000218* m_8;
    u8 pad_C[0x10];
    Unk_BridgeRow* m_rows;
    u32 m_count;
};
extern "C" void f_DllUSAreaBridge_00000210(void* memory);
extern "C" void f_DllUSAreaBridge_00000D48(Unk_WaterBridge* me) {
    for (u32 i = 0; i < me->m_count; i++) {
        if (me->m_rows[i].m_4 != 0) { me->m_rows[i].m_4->Release(); delete me->m_rows[i].m_4; }
        if (me->m_rows[i].m_8 != 0) { me->m_rows[i].m_8->Release(); delete me->m_rows[i].m_8; }
        if (me->m_rows[i].m_C != 0) { me->m_rows[i].m_C->Release(); delete me->m_rows[i].m_C; }
        if (me->m_rows[i].m_10 != 0) { me->m_rows[i].m_10->Release(); delete me->m_rows[i].m_10; }
        if (me->m_rows[i].m_14 != 0) { me->m_rows[i].m_14->Release(); delete me->m_rows[i].m_14; }
        if (me->m_rows[i].m_18 != 0) { me->m_rows[i].m_18->Release(); delete me->m_rows[i].m_18; }
        delete me->m_rows[i].m_0;
        if (me->m_rows[i].m_20 != 0) { me->m_rows[i].m_20->Release(); delete me->m_rows[i].m_20; }
        if (me->m_rows[i].m_28 != 0) { me->m_rows[i].m_28->Release(); delete me->m_rows[i].m_28; }
        delete me->m_rows[i].m_1C;
        delete me->m_rows[i].m_24;
        if (me->m_rows[i].m_30 != 0) { f_DllUSAreaBridge_00000210(me->m_rows[i].m_30); }
        if (me->m_rows[i].m_34 != 0) { f_DllUSAreaBridge_00000210(me->m_rows[i].m_34); }
    }
    f_DllUSAreaBridge_00000210(me->m_rows);
    delete me->m_8;
}

// file: src/main/unsorted/f_DllSequence_0000F2A4.cpp
#include "types.h"

// The command's field model; only the slot used here is named.
class Unk_FieldModel {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void* p);
};

struct Unk_CommandEntry {
    void* m_trainer;
    Unk_FieldModel* m_fieldModel;
    void* m_model;
    void* m_pokeModel;
    u32 unk_10;
    void* m_sound;
};

class Unk_Command {
public:
    virtual ~Unk_Command();
    virtual void Read(void* reader);
    virtual void Create();
    virtual void vf4();
    virtual void vf5();
    virtual void Start();
    virtual void Delete();
    virtual void vf8();
    virtual void vf9();

    u32 unk_4;
    u32 unk_8;
    void* m_system;
    Unk_CommandEntry* m_entries;
    u8* unk_14;
    s32 m_index;
    s32 m_firstFrame;
    s32 m_lastFrame;
    u32 unk_24;
    s8 unk_28;
    u8 pad_29;
    bool m_started;
};

class Unk_CommandFieldModelMoveAbs : public Unk_Command {
public:
    u8 pad_2B;
    u8 unk_2C[0x10];
};

//! DllSequence:0x0000F2A4 f_DllSequence_0000F2A4
extern "C" void f_DllSequence_0000F2A4(Unk_CommandFieldModelMoveAbs* self) {
    Unk_FieldModel* m = self->m_entries[self->m_index].m_fieldModel; m->vf22(self->unk_2C);
}

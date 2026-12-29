#include "DllField/ScriptCommand.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the types, the calls and the numbers.

struct Unk_Row {
    u32 unk_0;
    u8 unk_4[0x20];
};

extern const Unk_Row data_DllField_000F906C[];

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_Item {
public:
    virtual void vf0();
    virtual ~Unk_Item();

    u8 unk_4[0xC];
};

class Unk_AttractionModel {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool vfF4(u32 index);
};

struct Unk_Attraction {
    u8 pad_0[0x10];
    u8 unk_10;
    u8 pad_11[0x6F];
    Unk_AttractionModel* unk_80;
    u32 unk_84[4][2];
};

bool f_DllField_00002270(void* a0, Unk_Heap* heap);
Unk_Item* f_DllField_0007F79C(const Unk_Row* row, Unk_Game* game, Unk_Heap* heap);
s32 f_DllField_00002280(void* box, Unk_SaveItem* item, u32 a2, Unk_Item* copy);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_Item* f_DllField_00002278(void* a0, Unk_Heap* heap);

// Script command: BoxAddPoke
//! DllField:0x0004B934 ScrCmd_BoxAddPoke
extern "C" s32 ScrCmd_BoxAddPoke(Unk_Script* script, const s32* args) {
    u16 kind = args[1];
    Unk_Game* game = f_DllField_00001048()->m_level->m_game;
    Unk_Heap* heap = f_DllField_00000278(8);
    u8* box = game->m_save + 0x2F798;
    if (!f_DllField_00002270(box, heap)) {
        return -1;
    }
    if (kind >= 0x25) {
        f_DllField_00000330(0, 0, 0);
        kind = 0;
    }
    Unk_Item* item = f_DllField_0007F79C(&data_DllField_000F906C[kind], game, heap);
    void* memory = f_DllField_000001F8(sizeof(Unk_Item), heap);
    Unk_Item* copy = memory != 0 ? f_DllField_00002278(memory, heap) : 0;
    s32 place = f_DllField_00002280(box, reinterpret_cast<Unk_SaveItem*>(item), 0, copy);
    delete copy;
    delete item;
    if (place != -1) {
        return place;
    }
    f_DllField_00000330(0, 0, 0);
    return -1;
}

// Script command: EventModelIsEnd
//! DllField:0x000564DC ScrCmd_EventModelIsEnd
extern "C" s32 ScrCmd_EventModelIsEnd(Unk_Script* script, const s32* args) {
    Unk_Attraction* model = reinterpret_cast<Unk_Attraction*>(f_DllField_00001048()->m_work->unk_88.unk_1C);
    if (model == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
        s32 result = 1;
        if (model->unk_84[0][model->unk_10] != 0 && !model->unk_80->vfF4(0)) {
            result = 0;
        } else if (model->unk_84[1][model->unk_10] != 0 && !model->unk_80->vfF4(1)) {
            result = 0;
        } else if (model->unk_84[2][model->unk_10] != 0 && !model->unk_80->vfF4(2)) {
            result = 0;
        } else if (model->unk_84[3][model->unk_10] != 0 && !model->unk_80->vfF4(3)) {
            result = 0;
        }
        return result;
}

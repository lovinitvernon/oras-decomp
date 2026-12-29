// Script command: MapperBlockCalcPosSet
#include "Unk_Vector3.h"

#include "DllField/FieldEvent.h"

// A script command: gives the map the middle of a square of the grid, which is 18 units wide.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Script;

void f_DllField_00036EB8(Unk_EventMap* map, const Vec3* position);
void f_DllField_00002A30(void* a0, u32 a1);

struct Unk_SquareArgs {
    u32 unk_0;
    s32 m_x;
    s32 m_y;
    s32 m_z;
};

//! DllField:0x0005A60C ScrCmd_MapperBlockCalcPosSet set=fpreg
s32 ScrCmd_MapperBlockCalcPosSet(Unk_Script* script, const Unk_SquareArgs* args) {
    Unk_EventContext* context = f_DllField_00001048();
    Unk_EventMap* map = context->m_level->m_field->m_map;
    Unk_Vector3 position(args->m_x * 18 + 9, args->m_y, args->m_z * 18 + 9);
    f_DllField_00036EB8(map, &position);
    f_DllField_00002A30(context->unk_1C, 0x80);
    f_DllField_00002940(context);
    return 0;
}

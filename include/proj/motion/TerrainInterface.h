#ifndef PROJ_MOTION_TERRAININTERFACE_H
#define PROJ_MOTION_TERRAININTERFACE_H

#include "types.h"

namespace proj { namespace motion {

// the game's class (type_info 0x005C4148, no base). it has no vtable of its own in code.bin;
// its slots are inferred from field::mmodel::MoveModelBase's (0x005DF550): slot 1 is pure
// there, so it is declared pure here. slot names and slot 0's parameters are guesses.
class TerrainInterface {
public:
    virtual void vf0();          // guess: MoveModelBase implements it (0x003F48BC)
    virtual f32 vf1() = 0;       // pure in MoveModelBase; MoveModel's 0x004E4194 returns f32
};

} }

#endif

// file: src/main/unsorted/_ZN3app11poke3select5upper9PokeModelD0Ev__DllPoke3Select_0x00003F08.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x00003F08 _ZN3app11poke3select5upper9PokeModelD0Ev set=fpreg
class t_DllPoke3Select_00000664 {
public:
    ~t_DllPoke3Select_00000664();
    u8 pad_0[0x3C];
};
namespace app { namespace poke3select { namespace upper {
class PokeModel {
public:
    virtual ~PokeModel();
    u8 pad_4[0x7C];
    t_DllPoke3Select_00000664 m_curves[3];
};
PokeModel::~PokeModel() {}
} } }

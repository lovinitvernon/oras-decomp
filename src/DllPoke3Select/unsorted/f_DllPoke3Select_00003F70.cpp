// file: src/main/unsorted/_ZN3app11poke3select6CameraD0Ev__DllPoke3Select_0x00003F70.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x00003F70 _ZN3app11poke3select6CameraD0Ev set=fpreg
class t_DllPoke3Select_00000664 {
public:
    ~t_DllPoke3Select_00000664();
    u8 pad_0[0x3C];
};
namespace app { namespace poke3select {
class Camera {
public:
    virtual ~Camera();
    u8 pad_4[0x24];
    t_DllPoke3Select_00000664 m_curves[2];
};
Camera::~Camera() {}
} }

// file: src/DllBattle/gfl/math/TransBase/f_DllBattle_000D7CC0.cpp
#include "types.h"

// gfl::math::TransBase<f32>: sets a step up from start to end in the given number of steps.
// The class and template names are the game's; the method and field names are guesses.

namespace gfl {
namespace math {

template <typename T>
class TransBase {
public:
    virtual ~TransBase();
    virtual void vf2(const T& start, const T& end, s32 steps);

    T m_start;
    T m_end;
    T m_value;
    s32 m_step;
    s32 m_steps;
    u8 m_finished;
};

//! DllBattle:0x000D7CC0 _ZN3gfl4math9TransBaseIfE3vf2ERKfS4_i set=fpreg
template <>
void TransBase<f32>::vf2(const f32& start, const f32& end, s32 steps) {
    m_start = start;
    m_value = start;
    m_end = end;
    m_step = 0;
    m_steps = steps;
    m_finished = 0;
}

}
}

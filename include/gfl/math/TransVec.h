#ifndef GFL_MATH_TRANSVEC_H
#define GFL_MATH_TRANSVEC_H

#include "types.h"

// Values that move from a start to an end over a number of steps. The class names, their
// bases and the virtual functions' slots are from the game's type information; the members'
// and functions' names are guesses. The game's vector type here is a gfl template over
// nn::math::VEC3; Unk_TransVec3 stands for it.

class Unk_TransHeap;  // the heap a transition takes its parts from

struct Unk_TransVec3 {
    f32 x, y, z;
};

void* operator new(u32 size, Unk_TransHeap* heap) throw();

namespace gfl {
namespace math {

template <typename T>
class TransBase {
public:
    TransBase() {}
    TransBase(const T& start, const T& end, s32 steps) { Init(start, end, steps); }
    virtual ~TransBase();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();

    void Init(const T& start, const T& end, s32 steps) {
        m_value = start;
        m_start = start;
        m_end = end;
        m_step = 0;
        m_steps = steps;
        m_finished = 0;
    }

    T m_value;
    T m_end;
    T m_start;
    s32 m_step;
    s32 m_steps;
    u8 m_finished;
};

template <typename T>
class TransLiner : public TransBase<T> {
public:
    TransLiner(const T& start, const T& end, s32 steps) : TransBase<T>(start, end, steps) {}
    virtual ~TransLiner();
    virtual void vf3();
};

template <typename T>
class TransCurveFast : public TransBase<T> {
public:
    TransCurveFast(const T& start, const T& end, s32 steps) : TransBase<T>(start, end, steps) {}
    virtual ~TransCurveFast();
    virtual void vf3();
};

template <typename T>
class TransCurveSlow : public TransBase<T> {
public:
    TransCurveSlow(const T& start, const T& end, s32 steps) : TransBase<T>(start, end, steps) {}
    virtual ~TransCurveSlow();
    virtual void vf3();
};

// A vector's transition: one TTrans for each axis that has to move.
template <typename TTrans>
class TransVec : public TransBase<Unk_TransVec3> {
public:
    virtual ~TransVec();
    virtual void vf3();
    virtual void Set(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap);
    virtual void DeleteAxes();

    TransBase<f32>* m_axes[3];
};

template <typename TTrans>
void TransVec<TTrans>::DeleteAxes() {
    if (m_axes[0]) {
        delete m_axes[0];
        m_axes[0] = 0;
    }
    if (m_axes[1]) {
        delete m_axes[1];
        m_axes[1] = 0;
    }
    if (m_axes[2]) {
        delete m_axes[2];
        m_axes[2] = 0;
    }
}

template <typename TTrans>
void TransVec<TTrans>::Set(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap) {
    TransVec<TTrans>::DeleteAxes();
    TransBase<Unk_TransVec3>::Init(start, end, steps);
    if (start.x != end.x) {
        m_axes[0] = new (heap) TTrans(start.x, end.x, steps);
    }
    if (start.y != end.y) {
        m_axes[1] = new (heap) TTrans(start.y, end.y, steps);
    }
    if (start.z != end.z) {
        m_axes[2] = new (heap) TTrans(start.z, end.z, steps);
    }
}

}  // namespace math
}  // namespace gfl

#endif

// file: src/main/unsorted/sub_0053F67C.cpp
#include "types.h"
#include "Unk_AllocHeader.h"
// qChain destructor, guessed template shape.
//! 0x0053F67C _ZN2nn3nex6qChainIPNS0_18ThreadVariableRootENS0_18DefaultChainPolicyIS3_EEED1Ev
void sub_0030182C(Unk_AllocHeader* header);
namespace nn { namespace nex {
class ThreadVariableRoot {
public:
    u32 unk_0;
    ThreadVariableRoot* m_next;
    ThreadVariableRoot* m_prev;
};
template <class T> class DefaultChainPolicy { };
template <class T, class P>
class qChain {
public:
    virtual ~qChain();

    T m_head;
    T m_tail;
    T m_end;
    u32 m_count;
};
template <class T, class P>
qChain<T, P>::~qChain() {
    T end = m_end;
    T next;
    for (T p = m_head; p != end; p = next) {
        next = p->m_next;
        T prev = p->m_prev;
        if (prev) {
            prev->m_next = next;
        }
        p->m_prev = 0;
        if (next) {
            next->m_prev = prev;
        }
        p->m_next = 0;
        if (m_head == p) {
            m_head = next;
        }
        if (m_tail == p) {
            m_tail = prev;
        }
        m_count--;
    }
}
template class qChain<ThreadVariableRoot*, DefaultChainPolicy<ThreadVariableRoot*> >;
} }

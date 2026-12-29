// file: src/main/unsorted/_ZN2nw3gfx9SceneNodeD1Ev__0x0031D3F4.cpp
#include <algorithm>
#include "types.h"

// The class names come from the game's type information; every member and method name is a guess.

namespace nw {
namespace os {
class IAllocator {
public:
    virtual ~IAllocator();
    virtual void* Alloc(u32 size, s32 alignment) = 0;
    virtual void Free(void* memory) = 0;
};
}  // namespace os

namespace gfx {
class SceneNode;

template <typename T>
class Array {
public:
    Array() {}
    ~Array() {
        Clear();
        Leave();
    }
    void Leave() {
        if (m_allocator != 0 && m_begin != 0) {
            m_allocator->Free(m_begin);
        }
    }
    void Clear() { m_end = m_begin; }
    os::IAllocator* m_allocator;
    T* m_begin;
    T* m_end;
    u32 m_capacity;
};

class Object {
public:
    virtual ~Object();
    os::IAllocator* m_allocator;
};

class Owned {
public:
    ~Owned() {
        Object* object = m_object;
        if (object != 0 && m_owns) {
            object->~Object();
            object->m_allocator->Free(object);
        }
    }
    Object* m_object;
    bool m_owns;
    u8 pad_5[3];
};

class Listener {
public:
    virtual void vf0();
    virtual ~Listener();
    os::IAllocator* m_allocator;
};

struct Callbacks {
    os::IAllocator* m_owner;
    Array<Listener*> m_items;
};

class Children {
public:
    ~Children();
    SceneNode* m_node;
    Array<SceneNode*> m_nodes;
};

class SceneNode {
public:
    virtual ~SceneNode();

    u32 unk_4;
    u32 unk_8;
    SceneNode* m_parent;
    Children m_children;
    u32 unk_24;
    Owned m_owned;
    u32 unk_30;
    Callbacks* m_callbacks;
};
}  // namespace gfx
}  // namespace nw

//! 0x0031D3F4 _ZN2nw3gfx9SceneNodeD1Ev set=fpreg
namespace nw {
namespace gfx {
static bool Remove(SceneNode* parent, SceneNode* const& node) {
    SceneNode** end = std::remove(parent->m_children.m_nodes.m_begin, parent->m_children.m_nodes.m_end, node);
    bool removed = parent->m_children.m_nodes.m_end != end;
    parent->m_children.m_nodes.m_end = end;
    return removed;
}

struct Orphaner {
    void operator()(SceneNode* node) const {
        if (node != 0) {
            node->m_parent = 0;
        }
    }
};

inline Children::~Children() {
    Orphaner orphaner;
    SceneNode** at = m_nodes.m_begin;
    SceneNode** end = m_nodes.m_end;
    for (; at != end; ++at) {
        orphaner(*at);
    }
}

struct Destroyer {
    void operator()(Listener* listener) const {
        os::IAllocator* allocator = listener->m_allocator;
        if (allocator != 0) {
            listener->~Listener();
            allocator->Free(listener);
        }
    }
};

static void Destroy(Callbacks* callbacks) {
    std::for_each(callbacks->m_items.m_begin, callbacks->m_items.m_end, Destroyer());
    callbacks->m_items.m_end = callbacks->m_items.m_begin;
    callbacks->~Callbacks();
    callbacks->m_owner->Free(callbacks);
}

static void Detach(SceneNode* node) {
    bool removed = Remove(node->m_parent, node);
    if (removed) {
        node->m_parent = 0;
    }
}

SceneNode::~SceneNode() {
    if (m_parent != 0) {
        Detach(this);
    }
    if (m_callbacks != 0) {
        Destroy(m_callbacks);
        m_callbacks = 0;
    }
}
}  // namespace gfx
}  // namespace nw

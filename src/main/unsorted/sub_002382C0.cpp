// file: src/main/unsorted/_ZN2nn3nex15GlobalVariablesD1Ev__0x002382C0.cpp
#include "types.h"
// What the network library shares between its objects, and how it ends. The class names are the game's; the
// members' names are guesses, and a member type known only by its destructor is named by that address.
struct t_0018627C { ~t_0018627C(); u32 unk_0[2]; };     // a string
struct t_0052E894 { ~t_0052E894(); u32 unk_0[0x17]; };  // a value for each thread
struct t_0052E464 { ~t_0052E464(); u32 unk_0[0x17]; };  // the same, of a pointer
struct t_0020E164 { ~t_0020E164(); u32 unk_0[8]; };
struct t_0056FC74 { ~t_0056FC74(); u32 unk_0[3]; };
struct Unk_BlockHeader {
    void (*m_free)(Unk_BlockHeader* header);
    u32 m_size;
};
struct Unk_NexState {
    u8 pad_0[0x164];
    void* m_globals;
    void Set(void* globals) { m_globals = globals; }
};
struct Unk_Node {
    u32 m_color;
    Unk_Node* m_parent;
    Unk_Node* m_left;
    Unk_Node* m_right;
    Unk_Node*& Left() { return m_left; }
};
struct Unk_NodeBuffer {
    Unk_NodeBuffer* m_next;
    u32 m_count;
    void* m_memory;
};
struct Unk_NodeIterator {
    Unk_Node* m_node;
    Unk_NodeIterator() {}
    Unk_NodeIterator(Unk_Node* node) : m_node(node) {}
    Unk_NodeIterator(const Unk_NodeIterator& other) : m_node(other.m_node) {}
};
struct Unk_Tree;
extern "C" {
extern u8 data_0066C87C[];
extern Unk_NexState data_006124E0;
void sub_0017E9BC(void* mutex);
void sub_0017EA10(void* mutex);
void sub_0030182C(Unk_BlockHeader* header);
}
//! 0x002382C0 _ZN2nn3nex15GlobalVariablesD1Ev
static inline void FreeBlock(void* memory) {
    if (memory != 0) {
        Unk_BlockHeader* header = static_cast<Unk_BlockHeader*>(memory) - 1;
        if (header->m_free != 0) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}
struct Unk_Tree {
    Unk_NodeBuffer* m_buffers;
    Unk_Node* m_free;
    u32 unk_8;
    u32 unk_C;
    Unk_Node* m_header;
    u32 m_count;
    u32 unk_18;
    Unk_NodeIterator sub_00553E68(Unk_NodeIterator first, Unk_NodeIterator last);
    Unk_Node*& Leftmost() const { return m_header->Left(); }
    Unk_NodeIterator MakeIterator(Unk_Node* node) { return Unk_NodeIterator(node); }
    Unk_NodeIterator Begin() { return MakeIterator(Leftmost()); }
    Unk_NodeIterator End() { return MakeIterator(m_header); }
    void Clear() { sub_00553E68(Begin(), End()); }
    void PutBack(Unk_Node* node) {
        node->m_right = m_free;
        m_free = node;
    }
    void FreeBuffers() {
        while (m_buffers != 0) {
            Unk_NodeBuffer* buffer = m_buffers;
            m_buffers = buffer->m_next;
            FreeBlock(buffer->m_memory);
            FreeBlock(buffer);
        }
    }
    ~Unk_Tree() {
        if (m_header != 0) {
            Clear();
            PutBack(m_header);
            FreeBuffers();
        }
    }
};
class Unk_NexLock {
public:
    explicit Unk_NexLock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_NexLock() {
        if (m_held) {
            sub_0017EA10(m_mutex);
        }
    }

private:
    void* m_mutex;
    bool m_held;
};
namespace nn { namespace nex {
class Unk_LogPart {
public:
    virtual ~Unk_LogPart();
};
class Log {
public:
    virtual ~Log() {
        delete m_second;
        delete m_first;
        delete m_third;
    }
    Unk_LogPart* m_first;
    Unk_LogPart* m_second;
    Unk_LogPart* m_third;
    u32 unk_10[2];
};
class TraceLog : public Log {
public:
    virtual ~TraceLog() {}
};
class RefCountedObject {
public:
    virtual ~RefCountedObject() { SetCount(0); }
    void SetCount(u16 count) { m_count = count; }
    u32 m_count;
};
class GlobalVariables : public RefCountedObject {
public:
    virtual ~GlobalVariables();
    u32 unk_8;
    t_0018627C m_name0;
    t_0018627C m_name1;
    t_0018627C m_name2;
    t_0018627C m_name3;
    t_0018627C m_name4;
    t_0018627C m_name5;
    t_0018627C m_name6;
    t_0018627C m_name7;
    t_0018627C m_name8;
    t_0018627C m_name9;
    t_0018627C m_name10;
    t_0018627C m_name11;
    t_0018627C m_name12;
    t_0018627C m_name13;
    t_0018627C m_name14;
    t_0018627C m_name15;
    t_0018627C m_name16;
    t_0018627C m_name17;
    t_0018627C m_name18;
    t_0018627C m_name19;
    t_0052E894 m_first;
    t_0052E894 m_second;
    t_0052E464 m_root;
    Unk_Tree m_values;
    TraceLog m_trace;
    u32 unk_1F4;
    Log m_event;
    t_0020E164 m_table;
    t_0056FC74 m_list;
};
GlobalVariables::~GlobalVariables() {
    Unk_NexLock lock(data_0066C87C);
    data_006124E0.m_globals = 0;
}
}}

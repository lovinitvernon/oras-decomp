#ifndef UNK_POOLEDTREE_H
#define UNK_POOLEDTREE_H

#include "types.h"

// A binary tree whose nodes come from a pool of the tree's own: a node given back goes on the
// front of the free list at +4, linked through its right pointer. 41 functions in code.bin and
// three modules give back a whole subtree. Names guessed (a map or a set of a fixed size).
struct Unk_PooledTreeNode {
    u8 unk_0[0x8];
    Unk_PooledTreeNode* m_left;
    Unk_PooledTreeNode* m_right;  // also the next free node, once given back
};

struct Unk_PooledTree {
    u8 unk_0[0x4];
    Unk_PooledTreeNode* m_free;
};

#endif

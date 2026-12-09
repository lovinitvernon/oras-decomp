#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! DllField:0x000EC08C f_DllField_000EC08C
void f_DllField_000EC08C(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        f_DllField_000EC08C(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

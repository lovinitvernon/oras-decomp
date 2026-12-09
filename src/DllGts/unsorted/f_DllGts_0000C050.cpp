#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! DllGts:0x0000C050 f_DllGts_0000C050
void f_DllGts_0000C050(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        f_DllGts_0000C050(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

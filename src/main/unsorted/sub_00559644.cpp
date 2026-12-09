#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! 0x00559644 sub_00559644
void sub_00559644(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        sub_00559644(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

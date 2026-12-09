#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! 0x005678A8 sub_005678A8
void sub_005678A8(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        sub_005678A8(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

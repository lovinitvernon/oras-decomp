#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! 0x005682D4 sub_005682D4
void sub_005682D4(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        sub_005682D4(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

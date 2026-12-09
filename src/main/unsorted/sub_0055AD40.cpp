#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! 0x0055AD40 sub_0055AD40
void sub_0055AD40(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        sub_0055AD40(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! 0x00568CEC sub_00568CEC
void sub_00568CEC(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        sub_00568CEC(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

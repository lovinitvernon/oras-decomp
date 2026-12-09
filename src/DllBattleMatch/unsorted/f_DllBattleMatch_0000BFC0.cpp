#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! DllBattleMatch:0x0000BFC0 f_DllBattleMatch_0000BFC0
void f_DllBattleMatch_0000BFC0(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        f_DllBattleMatch_0000BFC0(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

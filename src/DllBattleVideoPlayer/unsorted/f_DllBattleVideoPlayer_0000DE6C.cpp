#include "Unk_PooledTree.h"

// gives the node and every node under it back to the tree's free list
//! DllBattleVideoPlayer:0x0000DE6C f_DllBattleVideoPlayer_0000DE6C
void f_DllBattleVideoPlayer_0000DE6C(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        f_DllBattleVideoPlayer_0000DE6C(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}

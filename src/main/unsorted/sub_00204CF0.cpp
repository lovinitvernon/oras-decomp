// file: src/main/unsorted/sub_00204CF0__0x00204CF0.cpp
#include "types.h"
// Copies a set of options with its three tables. The callees and offsets are the game's; every name is a guess.
//! 0x00204CF0 sub_00204CF0 set=fpreg
struct Unk_Node {
    u32 unk_0;
    Unk_Node* parent;
    Unk_Node* left;
    Unk_Node* right;
    static Unk_Node* GetFirst(Unk_Node* node) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    static Unk_Node* GetLast(Unk_Node* node) {
        while (node->right != 0) {
            node = node->right;
        }
        return node;
    }
};
struct Unk_It {
    Unk_It() {}
    Unk_It(Unk_Node* n) : node(n) {}
    Unk_It(const Unk_It& other) : node(other.node) {}
    Unk_Node* node;
};
struct Unk_NamesTable;
struct Unk_ValuesTable;
extern "C" {
Unk_It sub_00189228(Unk_NamesTable*, const Unk_It& first, const Unk_It& last);
Unk_Node* sub_005551BC(Unk_NamesTable*, Unk_Node* from, Unk_Node* parent);
Unk_It sub_00188A88(Unk_ValuesTable*, const Unk_It& first, const Unk_It& last);
Unk_Node* sub_0055509C(Unk_ValuesTable*, Unk_Node* from, Unk_Node* parent);
}
struct Unk_Table {
    u8 unk_0[0x10];
    Unk_Node* header;
    u32 count;
    u8 unk_18[4];
    Unk_It Begin() { return header->left; }
    Unk_It End() { return header; }
    Unk_Node*& GetRoot() { return header->parent; }
    Unk_Node*& GetLeft() { return header->left; }
    Unk_Node*& GetRight() { return header->right; }
    void SetRoot(Unk_Node* root) {
        GetRoot() = root;
        if (GetRoot() == 0) {
            GetLeft() = header;
            GetRight() = header;
        } else {
            GetLeft() = Unk_Node::GetFirst(GetRoot());
            GetRight() = Unk_Node::GetLast(GetRoot());
        }
    }
};
struct Unk_NamesTable : public Unk_Table {
    void operator=(Unk_NamesTable& other) {
        if (this != &other) {
            sub_00189228(this, Begin(), End());
            SetRoot(sub_005551BC(this, other.GetRoot(), header));
            count = other.count;
        }
    }
};
struct Unk_ValuesTable : public Unk_Table {
    void operator=(Unk_ValuesTable& other) {
        if (this != &other) {
            sub_00188A88(this, Begin(), End());
            SetRoot(sub_0055509C(this, other.GetRoot(), header));
            count = other.count;
        }
    }
};
struct Unk_Numbers { f32 unk_0[7]; };
struct Unk_Limits { u32 unk_0; Unk_Numbers numbers; };
struct Unk_Options {
    u32 unk_0;
    Unk_Limits* limits;
    u8 unk_8;
    Unk_NamesTable names;
    Unk_ValuesTable values;
    Unk_ValuesTable others;
    void* unk_60;
    bool isSet;
    bool hasUnk_60;
    u8 unk_66;
};
extern "C" void sub_002053D0(Unk_Options*, void*);
static void TakeNumbers(const Unk_Limits* from, Unk_Limits* to) {
    to->numbers = from->numbers;
}
extern "C" void sub_00204CF0(Unk_Options* to, Unk_Options* from) {
    if (from->hasUnk_60) {
        sub_002053D0(to, from->unk_60);
        to->hasUnk_60 = true;
    } else {
        sub_002053D0(to, 0);
    }
    if (from->isSet) {
        TakeNumbers(from->limits, to->limits);
        to->unk_8 = from->unk_8;
        to->names = from->names;
        to->values = from->values;
        to->others = from->others;
        to->isSet = true;
    }
    to->unk_66 = from->unk_66;
}

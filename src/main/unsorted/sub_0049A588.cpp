// file: src/main/unsorted/sub_0049A588.cpp
// file: build/work/sub_0049A588.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x0049A588 sub_0049A588 set=fpreg
struct Unk_Nodes;
struct Unk_Node { u16 unk_0; s16 group; u16 unk_4; };
struct Unk_Nodes { u8 pad_0[0x10]; void* header; Unk_Node* nodes; };
struct Unk_Scene { u8 pad_0[8]; Unk_Nodes* nodes; u8 pad_c[0x12ac]; s16 current; };
extern "C" s32 sub_00498128(Unk_Nodes*, s32, s32, s32, s32, s32);
extern "C" void sub_0049ABA8(Unk_Scene*, u32, u32, s32, u32);
extern "C" void sub_0049B378(Unk_Scene*, u32, u32, s32, s32, s32, u32, u32);
static inline s32 GroupOf(const Unk_Nodes* nodes, s32 id) { s32 group = -1; if (id >= 0 && nodes->header != 0 && nodes->nodes != 0) { group = nodes->nodes[id].group; } return group; }
extern "C" void sub_0049A588(Unk_Scene* self, u32 a1, u32 a2) {
    s32 id = self->current; Unk_Nodes* nodes = self->nodes; if (id == -1) { return; } s32 group = GroupOf(nodes, id); s32 found = sub_00498128(nodes, group, -1, -1, -1, -2);
    if (found == -1) { return; }
    sub_0049ABA8(self, a1, a2, found, 4);
    sub_0049B378(self, a1, a2, group, -1, found, 4, 4);
}

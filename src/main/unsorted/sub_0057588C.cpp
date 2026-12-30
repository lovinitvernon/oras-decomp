// file: src/main/unsorted/sub_0057588C__0x0057588C.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x0057588C sub_0057588C set=fpreg
namespace nn { namespace nex { class Unk_Value_005656D0; } }
typedef nn::nex::MapTree<u32, nn::nex::Unk_Value_005656D0*>::Type Unk_Tree;
extern "C" Unk_Tree::iterator sub_0057588C(Unk_Tree* map, const Unk_Tree::value_type& value) {
    return map->insert(value).first;
}

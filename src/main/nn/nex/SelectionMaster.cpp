#include "nn/nex/MemAllocator.h"

// The selections of NEX's duplicated object classes, by class id. The class names and the virtual
// destructor are from the game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

namespace nn {
namespace nex {

class RootObject {
public:
    static void operator delete(void* p);
};

class Selection : public RootObject {
public:
    virtual ~Selection();

    u8 unk_4[0x24];
};

class SelectionMaster : public Selection {
public:
    virtual ~SelectionMaster();

    void Add(u32 class_id, void* object);

    typedef qMap<u32, Selection*> SelectionMap;

    SelectionMap m_selections;
};

extern "C" void sub_002B258C(Selection* selection, void* object);

//! 0x0023D584 _ZN2nn3nex15SelectionMasterD1Ev
SelectionMaster::~SelectionMaster() {}

// The second half of 0x0023D3EC, which first finds the object's class id; that part is open.
void SelectionMaster::Add(u32 class_id, void* object) {
    SelectionMap::iterator it = m_selections.find(class_id);
    if (it != m_selections.end()) {
        sub_002B258C(it->second, object);
    }
}

// The map's functions that the library's templates emit here.
//! 0x00565A4C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex9SelectionEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_jS9_EEEESK_ set=fpreg

}  // namespace nex
}  // namespace nn

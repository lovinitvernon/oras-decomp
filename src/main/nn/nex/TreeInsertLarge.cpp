#include "nn/nex/MemAllocator.h"

#include <list>

// The insertion step of NEX's maps whose key or value is larger than one word. The simpler ones
// are in TreeInsert.cpp.
//
// The code shows the size and the comparison of the key and how the value is copied.
// LogicalClockTmpl, SecurityContext and Key are names from the game's type information; that the
// other values are pointers, and the Unk_ names (after the address), are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code for
// these functions; with fpreg they match whole.

namespace nn {
namespace nex {

typedef unsigned long long u64;

class Unk_Value_0016F538;
class Unk_Value_00553AD0;
class Unk_Value_005524C0;
class Unk_Value_00552F10;

// A key that is a class around one 64-bit value: with a plain u64 the comparison differs.
class Unk_LongKey {
public:
    bool operator<(const Unk_LongKey& other) const { return m_value < other.m_value; }

private:
    u64 m_value;
};

class RootObject {};

class SecurityContext : public RootObject {
public:
    virtual ~SecurityContext();

private:
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

// NEX's own list class: the copy constructor below matches only when the game's class derives
// from std::list (a plain std::list is 4 instructions off). The name is a guess.
template <typename T>
class qList : public std::list<T, MemAllocator<T> > {};

// 0x18 bytes in the map's nodes, copied by a call to the copy constructor.
class Key : public RootObject {
public:
    Key(const Key& other);  // 0x0029F854
    virtual ~Key();

private:
    u32 unk_4;
    u8 unk_8;
    u32 unk_C[3];
};

// A counter that may wrap: T holds it, D is the signed type of a difference.
template <typename T, typename D>
class LogicalClockTmpl : public RootObject {
public:
    virtual ~LogicalClockTmpl();

    bool operator<(const LogicalClockTmpl& other) const {
        return static_cast<D>(other.m_value - m_value) > 0;
    }

private:
    T m_value;
};

typedef MapTree<Unk_LongKey, Unk_Value_0016F538*>::Type Map_0016F538;
typedef MapTree<Unk_LongKey, Unk_Value_00553AD0*>::Type Map_00553AD0;
typedef MapTree<u32, qList<SecurityContext> >::Type Map_0018FBEC;
typedef MapTree<u32, Key>::Type Map_00561064;
typedef MapTree<LogicalClockTmpl<u16, s16>, Unk_Value_005524C0*>::Type Map_005524C0;
typedef MapTree<LogicalClockTmpl<u16, s16>, Unk_Value_00552F10*>::Type Map_00552F10;

typedef std::map<u32, qList<SecurityContext>, std::less<u32>, MemAllocator<Map_0018FBEC::value_type> >
    ContextMap;

// Open: 0x0018D2C8 (460 B), which looks like the operator[] of that map: it makes an empty list,
// copies it with the key and inserts the pair. This gives 844 B.
qList<SecurityContext>& GetContexts(ContextMap& map, const u32& key) {
    return map[key];
}

//! 0x0018E160 _ZN2nn3nex5qListINS0_15SecurityContextEEC1ERKS3_ set=fpreg

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0016F538 _ZN4__rw9__rb_treeIN2nn3nex11Unk_LongKeyESt4pairIKS3_PNS2_18Unk_Value_0016F538EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_0016F538::iterator Map_0016F538::_C_insert(Map_0016F538::_C_link_t, Map_0016F538::_C_link_t,
    const Map_0016F538::value_type&);

//! 0x00553AD0 _ZN4__rw9__rb_treeIN2nn3nex11Unk_LongKeyESt4pairIKS3_PNS2_18Unk_Value_00553AD0EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_00553AD0::iterator Map_00553AD0::_C_insert(Map_00553AD0::_C_link_t, Map_00553AD0::_C_link_t,
    const Map_00553AD0::value_type&);

//! 0x0018FBEC _ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex5qListINS4_15SecurityContextEEEENS_11__select1stIS8_jEESt4lessIjENS4_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_jSA_EESI_RKS8_ set=fpreg
template Map_0018FBEC::iterator Map_0018FBEC::_C_insert(Map_0018FBEC::_C_link_t, Map_0018FBEC::_C_link_t,
    const Map_0018FBEC::value_type&);

//! 0x00561064 _ZN4__rw9__rb_treeIjSt4pairIKjN2nn3nex3KeyEENS_11__select1stIS6_jEESt4lessIjENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_jS8_EESG_RKS6_ set=fpreg
template Map_00561064::iterator Map_00561064::_C_insert(Map_00561064::_C_link_t, Map_00561064::_C_link_t,
    const Map_00561064::value_type&);

//! 0x005524C0 _ZN4__rw9__rb_treeIN2nn3nex16LogicalClockTmplItsEESt4pairIKS4_PNS2_18Unk_Value_005524C0EENS_11__select1stIS9_S4_EESt4lessIS4_ENS2_12MemAllocatorIS9_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISF_S9_S4_SB_EESJ_RKS9_ set=fpreg
template Map_005524C0::iterator Map_005524C0::_C_insert(Map_005524C0::_C_link_t, Map_005524C0::_C_link_t,
    const Map_005524C0::value_type&);

//! 0x00552F10 _ZN4__rw9__rb_treeIN2nn3nex16LogicalClockTmplItsEESt4pairIKS4_PNS2_18Unk_Value_00552F10EENS_11__select1stIS9_S4_EESt4lessIS4_ENS2_12MemAllocatorIS9_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISF_S9_S4_SB_EESJ_RKS9_ set=fpreg
template Map_00552F10::iterator Map_00552F10::_C_insert(Map_00552F10::_C_link_t, Map_00552F10::_C_link_t,
    const Map_00552F10::value_type&);

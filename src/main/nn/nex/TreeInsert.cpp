#include "nn/nex/MemAllocator.h"

// The insertion step of the maps and sets NEX keeps, one instantiation for each type, and the
// insert(value) and operator[] of four of them, each after the step it calls. operator[] is
// written as a function that indexes the map: the library defines it in the class, so it cannot
// be instantiated by itself.
//
// The code shows the size and the comparison of the key and the size of the value; that the
// value is a pointer, and the Unk_ names (after the address), are guesses.
//
// set=fpreg (docs/decisions/0010): with the default set the same source gives other code for
// the functions marked with it; with fpreg they match whole. The two operator[] match with
// both, so they keep the default.

namespace nn {
namespace nex {

class Unk_Value_0015E4DC;
class Unk_Value_0017DA6C;
class Unk_Value_0017DDE8;
class Unk_Value_005624E8;
class Unk_Value_00563694;
class Unk_Value_005641A8;
class Unk_Value_00564CBC;
class Unk_Value_005656D0;
class Unk_Value_005661E4;
class Unk_Value_00183A2C;
class Unk_Value_0018A03C;
class Unk_Value_00568310;
class Unk_Value_0055F6A8;
class Unk_Key_0017D700;
class Unk_Key_0055A224;
class Unk_Key_0055B524;
class Unk_Key_0055C038;

typedef MapTree<u32, Unk_Value_0015E4DC*>::Type Map_0015E4DC;
typedef MapTree<u32, Unk_Value_0017DA6C*>::Type Map_0017DA6C;
typedef MapTree<u32, Unk_Value_0017DDE8*>::Type Map_0017DDE8;
typedef std::map<u32, Unk_Value_0017DDE8*, std::less<u32>, MemAllocator<MapTree<u32, Unk_Value_0017DDE8*>::Value> >
    StdMap_0017DDE8;
typedef MapTree<u32, Unk_Value_005624E8*>::Type Map_005624E8;
typedef MapTree<u32, Unk_Value_00563694*>::Type Map_00563694;
typedef MapTree<u32, Unk_Value_005641A8*>::Type Map_005641A8;
typedef MapTree<u32, Unk_Value_00564CBC*>::Type Map_00564CBC;
typedef MapTree<u32, Unk_Value_005656D0*>::Type Map_005656D0;
typedef MapTree<u32, Unk_Value_005661E4*>::Type Map_005661E4;
typedef MapTree<u16, Unk_Value_00183A2C*>::Type Map_00183A2C;
typedef MapTree<u16, Unk_Value_0018A03C*>::Type Map_0018A03C;
typedef std::map<u16, Unk_Value_0018A03C*, std::less<u16>, MemAllocator<MapTree<u16, Unk_Value_0018A03C*>::Value> >
    StdMap_0018A03C;
typedef MapTree<u16, Unk_Value_00568310*>::Type Map_00568310;
typedef MapTree<u8, Unk_Value_0055F6A8*>::Type Map_0055F6A8;
typedef MapTree<u8, u8>::Type Map_005601BC;
typedef SetTree<Unk_Key_0017D700*>::Type Set_0017D700;
typedef SetTree<Unk_Key_0055A224*>::Type Set_0055A224;
typedef SetTree<Unk_Key_0055B524*>::Type Set_0055B524;
typedef SetTree<Unk_Key_0055C038*>::Type Set_0055C038;

// A key that is a class around one word, with a copy constructor and destructor of its own: the
// four maps that use it copy the pair member by member. Probably nn::nex::DOHandle, not proven,
// so the names here are made up.
class Unk_HandleKey {
public:
    Unk_HandleKey(const Unk_HandleKey& other) : m_value(other.m_value) {}
    ~Unk_HandleKey() {}
    bool operator<(const Unk_HandleKey& other) const { return m_value < other.m_value; }

private:
    u32 m_value;
};

class Unk_Value_00557EB4;
class Unk_Value_00558B30;
class Unk_Value_00559680;

typedef MapTree<Unk_HandleKey, Unk_Value_00557EB4*>::Type Map_00557EB4;
typedef MapTree<Unk_HandleKey, Unk_Value_00558B30*>::Type Map_00558B30;
typedef MapTree<Unk_HandleKey, Unk_Value_00559680*>::Type Map_00559680;
typedef MapTree<Unk_HandleKey, u8>::Type Map_00556950;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! 0x0015E4DC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0015E4DCEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_0015E4DC::iterator Map_0015E4DC::_C_insert(Map_0015E4DC::_C_link_t, Map_0015E4DC::_C_link_t,
    const Map_0015E4DC::value_type&);

//! 0x0016F8D0 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0015E4DCEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE6insertERKS7_ set=fpreg
template std::pair<Map_0015E4DC::iterator, bool> Map_0015E4DC::insert(const Map_0015E4DC::value_type&);

//! 0x0017DA6C _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0017DA6CEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_0017DA6C::iterator Map_0017DA6C::_C_insert(Map_0017DA6C::_C_link_t, Map_0017DA6C::_C_link_t,
    const Map_0017DA6C::value_type&);

//! 0x0017DDE8 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_0017DDE8EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_0017DDE8::iterator Map_0017DDE8::_C_insert(Map_0017DDE8::_C_link_t, Map_0017DDE8::_C_link_t,
    const Map_0017DDE8::value_type&);

//! 0x0018D494 _Z12sub_0018D494RSt3mapIjPN2nn3nex18Unk_Value_0017DDE8ESt4lessIjENS1_12MemAllocatorISt4pairIKjS3_EEEERS8_
StdMap_0017DDE8::mapped_type& sub_0018D494(StdMap_0017DDE8& map, const StdMap_0017DDE8::key_type& key) { return map[key]; }

//! 0x005624E8 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005624E8EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_005624E8::iterator Map_005624E8::_C_insert(Map_005624E8::_C_link_t, Map_005624E8::_C_link_t,
    const Map_005624E8::value_type&);

//! 0x00563694 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00563694EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_00563694::iterator Map_00563694::_C_insert(Map_00563694::_C_link_t, Map_00563694::_C_link_t,
    const Map_00563694::value_type&);

//! 0x005641A8 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005641A8EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_005641A8::iterator Map_005641A8::_C_insert(Map_005641A8::_C_link_t, Map_005641A8::_C_link_t,
    const Map_005641A8::value_type&);

//! 0x00564CBC _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_00564CBCEENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_00564CBC::iterator Map_00564CBC::_C_insert(Map_00564CBC::_C_link_t, Map_00564CBC::_C_link_t,
    const Map_00564CBC::value_type&);

//! 0x005656D0 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005656D0EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_005656D0::iterator Map_005656D0::_C_insert(Map_005656D0::_C_link_t, Map_005656D0::_C_link_t,
    const Map_005656D0::value_type&);

//! 0x005661E4 _ZN4__rw9__rb_treeIjSt4pairIKjPN2nn3nex18Unk_Value_005661E4EENS_11__select1stIS7_jEESt4lessIjENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_jS9_EESH_RKS7_ set=fpreg
template Map_005661E4::iterator Map_005661E4::_C_insert(Map_005661E4::_C_link_t, Map_005661E4::_C_link_t,
    const Map_005661E4::value_type&);

//! 0x00183A2C _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_00183A2CEENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_tS9_EESH_RKS7_ set=fpreg
template Map_00183A2C::iterator Map_00183A2C::_C_insert(Map_00183A2C::_C_link_t, Map_00183A2C::_C_link_t,
    const Map_00183A2C::value_type&);

//! 0x0018A03C _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_0018A03CEENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_tS9_EESH_RKS7_ set=fpreg
template Map_0018A03C::iterator Map_0018A03C::_C_insert(Map_0018A03C::_C_link_t, Map_0018A03C::_C_link_t,
    const Map_0018A03C::value_type&);

//! 0x00183DA8 _Z12sub_00183DA8RSt3mapItPN2nn3nex18Unk_Value_0018A03CESt4lessItENS1_12MemAllocatorISt4pairIKtS3_EEEERS8_
StdMap_0018A03C::mapped_type& sub_00183DA8(StdMap_0018A03C& map, const StdMap_0018A03C::key_type& key) { return map[key]; }

//! 0x00568310 _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex18Unk_Value_00568310EENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_tS9_EESH_RKS7_ set=fpreg
template Map_00568310::iterator Map_00568310::_C_insert(Map_00568310::_C_link_t, Map_00568310::_C_link_t,
    const Map_00568310::value_type&);

//! 0x0055F6A8 _ZN4__rw9__rb_treeIhSt4pairIKhPN2nn3nex18Unk_Value_0055F6A8EENS_11__select1stIS7_hEESt4lessIhENS4_12MemAllocatorIS7_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S7_hS9_EESH_RKS7_ set=fpreg
template Map_0055F6A8::iterator Map_0055F6A8::_C_insert(Map_0055F6A8::_C_link_t, Map_0055F6A8::_C_link_t,
    const Map_0055F6A8::value_type&);

//! 0x005601BC _ZN4__rw9__rb_treeIhSt4pairIKhhENS_11__select1stIS3_hEESt4lessIhEN2nn3nex12MemAllocatorIS3_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISB_S3_hS5_EESF_RKS3_ set=fpreg
template Map_005601BC::iterator Map_005601BC::_C_insert(Map_005601BC::_C_link_t, Map_005601BC::_C_link_t,
    const Map_005601BC::value_type&);

//! 0x0017D700 _ZN4__rw9__rb_treeIPN2nn3nex16Unk_Key_0017D700ES4_NS_7__identIS4_S4_EESt4lessIS4_ENS2_12MemAllocatorIS4_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISA_S4_S4_S6_EESE_RKS4_ set=fpreg
template Set_0017D700::iterator Set_0017D700::_C_insert(Set_0017D700::_C_link_t, Set_0017D700::_C_link_t,
    const Set_0017D700::value_type&);

//! 0x0055A224 _ZN4__rw9__rb_treeIPN2nn3nex16Unk_Key_0055A224ES4_NS_7__identIS4_S4_EESt4lessIS4_ENS2_12MemAllocatorIS4_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISA_S4_S4_S6_EESE_RKS4_ set=fpreg
template Set_0055A224::iterator Set_0055A224::_C_insert(Set_0055A224::_C_link_t, Set_0055A224::_C_link_t,
    const Set_0055A224::value_type&);

//! 0x0055B524 _ZN4__rw9__rb_treeIPN2nn3nex16Unk_Key_0055B524ES4_NS_7__identIS4_S4_EESt4lessIS4_ENS2_12MemAllocatorIS4_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISA_S4_S4_S6_EESE_RKS4_ set=fpreg
template Set_0055B524::iterator Set_0055B524::_C_insert(Set_0055B524::_C_link_t, Set_0055B524::_C_link_t,
    const Set_0055B524::value_type&);

//! 0x0055C038 _ZN4__rw9__rb_treeIPN2nn3nex16Unk_Key_0055C038ES4_NS_7__identIS4_S4_EESt4lessIS4_ENS2_12MemAllocatorIS4_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISA_S4_S4_S6_EESE_RKS4_ set=fpreg
template Set_0055C038::iterator Set_0055C038::_C_insert(Set_0055C038::_C_link_t, Set_0055C038::_C_link_t,
    const Set_0055C038::value_type&);

//! 0x00557EB4 _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_PNS2_18Unk_Value_00557EB4EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_00557EB4::iterator Map_00557EB4::_C_insert(Map_00557EB4::_C_link_t, Map_00557EB4::_C_link_t,
    const Map_00557EB4::value_type&);

//! 0x00558B30 _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_PNS2_18Unk_Value_00558B30EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_00558B30::iterator Map_00558B30::_C_insert(Map_00558B30::_C_link_t, Map_00558B30::_C_link_t,
    const Map_00558B30::value_type&);

//! 0x005589C8 _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_PNS2_18Unk_Value_00558B30EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE6insertERKS8_ set=fpreg
template std::pair<Map_00558B30::iterator, bool> Map_00558B30::insert(const Map_00558B30::value_type&);

//! 0x00559680 _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_PNS2_18Unk_Value_00559680EENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISE_S8_S3_SA_EESI_RKS8_ set=fpreg
template Map_00559680::iterator Map_00559680::_C_insert(Map_00559680::_C_link_t, Map_00559680::_C_link_t,
    const Map_00559680::value_type&);

//! 0x00556950 _ZN4__rw9__rb_treeIN2nn3nex13Unk_HandleKeyESt4pairIKS3_hENS_11__select1stIS6_S3_EESt4lessIS3_ENS2_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_S3_S8_EESG_RKS6_ set=fpreg
template Map_00556950::iterator Map_00556950::_C_insert(Map_00556950::_C_link_t, Map_00556950::_C_link_t,
    const Map_00556950::value_type&);

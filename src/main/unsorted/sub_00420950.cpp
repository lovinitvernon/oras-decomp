// file: src/main/unsorted/00420950.cpp
//! 0x00420950 sub_00420950
#include "types.h"
// Guessed interface and global layout shared with sub_00430160.
struct Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 query(u32, u32);
};
struct Manager { u8 pad[0x24]; Interface* service; };
extern "C" Manager data_00617970;
namespace gflnet { class Ir { public: virtual u32 sub_00420950(u32 first, u32 second); }; }
u32 gflnet::Ir::sub_00420950(u32 first, u32 second) {
    return data_00617970.service->query(first, second);
}

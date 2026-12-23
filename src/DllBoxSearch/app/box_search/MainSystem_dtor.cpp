// Class names are the game's own; fields, their names and the member type are guesses.

#include "types.h"

struct t_DllBoxSearch_00000440 { ~t_DllBoxSearch_00000440(); };  // a member type known by its destructor

namespace app {
namespace box_search {

class MainSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual ~MainSystem();

    u32 unk_4[10];
    t_DllBoxSearch_00000440 unk_2C;
};

//! DllBoxSearch:0x000046E4 _ZN3app10box_search10MainSystemD1Ev
MainSystem::~MainSystem() {}

}  // namespace box_search
}  // namespace app

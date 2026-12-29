#include "types.h"

extern "C" void* sub_003A8174(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace gfl {
namespace ngc {

// Slot 1 of the class's table in the game: takes the thread down and frees it. The function's name is a guess.
//! 0x003A4CA8 _ZN3gfl3ngc23DeleteNGWordCheckThreadEPv
void DeleteNGWordCheckThread(void* obj) {
    sub_002FFAAC(sub_003A8174(obj));
}

} // namespace ngc
} // namespace gfl
